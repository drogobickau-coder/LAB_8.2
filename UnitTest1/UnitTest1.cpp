#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB_8.2/lab.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(Test_GetSubstringBeforeFirstSpace)
        {
            std::string input = "ABC123 !! test";
            std::string expected = "ABC123";

            std::string actual = GetSubstringBeforeFirstSpace(input);

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(Test_TransformSequence_RemoveSymbols_And_ToLower)
        {
            std::string input = "AbC!@#123";
            std::string expected = "abc123";

            std::string actual = TransformSequence(input);

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(Test_FullLogic)
        {
            std::string input = "TeSt!@#123 abc";
            std::string part = GetSubstringBeforeFirstSpace(input);
            std::string result = TransformSequence(part);

            std::string expected = "test123";

            Assert::AreEqual(expected, result);
        }
    };
}