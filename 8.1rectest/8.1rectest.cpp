#include "pch.h"
#include "CppUnitTest.h"
#include <string.h> 
#include <iostream>
#include "../8.1rec.cpp"

extern int Count(const char* s);

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab8RecursionTests
{
    TEST_CLASS(StringCountTests)
    {
    public:

        TEST_METHOD(Test_Count_Basic_Single_Match)
        {
            const char* test_str = "AOGOBC";
            int expected = 1;
            int actual = Count(test_str);
            Assert::AreEqual(expected, actual, L"Test failed for single OGO match.");
        }

        TEST_METHOD(Test_Count_Multiple_Disjoint_Matches)
        {
            const char* test_str = "XOGOYAGAZOGO";
            int expected = 3;
            int actual = Count(test_str);
            Assert::AreEqual(expected, actual, L"Test failed for multiple disjoint matches.");
        }



        TEST_METHOD(Test_Count_No_Matches)
        {
            const char* test_str = "AXBYCZ";
            int expected = 0;
            int actual = Count(test_str);
            Assert::AreEqual(expected, actual, L"Test failed for no matches.");
        }

        TEST_METHOD(Test_Count_Short_String)
        {
            const char* test_str = "AG";
            int expected = 0;
            int actual = Count(test_str);
            Assert::AreEqual(expected, actual, L"Test failed for short string length.");
        }
    };
}