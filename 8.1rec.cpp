#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
using namespace std;

int Count(const char* s) {

    if (*s == '\0' || *(s + 1) == '\0' || *(s + 2) == '\0')

        return 0;
    bool is_match = ((s[0] == 'O' && s[1] == 'G' && s[2] == 'O') ||

        (s[0] == 'A' && s[1] == 'G' && s[2] == 'A'));
    if (is_match) {

        return 1 + Count(s + 1);

    }
    return Count(s + 1);
}
char* ChangeRecursiveHelper(char* dest, const char* s, char* t) {

    if (*s == '\0') {
        *t = '\0';
        return dest;

    }
    if (*(s + 1) != '\0' && *(s + 2) != '\0' &&

        ((s[0] == 'O' && s[1] == 'G' && s[2] == 'O') ||

            (s[0] == 'A' && s[1] == 'G' && s[2] == 'A'))) {

        *t++ = '*';

        *t++ = '*';

        return ChangeRecursiveHelper(dest, s + 3, t);
    }
    else {

        *t++ = *s;

        return ChangeRecursiveHelper(dest, s + 1, t);

    }

}

char* Change(char* str) {

    size_t len = strlen(str);

    char* tmp = new char[len + 1];
    ChangeRecursiveHelper(tmp, str, tmp);
    strcpy(str, tmp);
    return tmp;

}

int main() {

    char str[101];

    cout << "Enter string:" << endl;

    cin.getline(str, 100);

    cout << "String contained " << Count(str) << " groups of 'OGO' or 'AGA'" << endl;

    char* dest;

    dest = Change(str);

    cout << "Modified string (param) : " << str << endl;

    cout << "Modified string (result): " << dest << endl;

    delete[] dest;

    return 0;

}