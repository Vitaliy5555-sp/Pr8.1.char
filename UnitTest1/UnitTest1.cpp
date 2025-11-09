#include "pch.h"
#include "CppUnitTest.h"
#include "../Pr8.1.char/Pr8.1.char.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(AllLettersPresent_ReturnsTrue)
        {
            const char* s = "some text while";
            Assert::IsTrue(IncludeCharsC(s));
        }

        TEST_METHOD(MissingLetters_ReturnsFalse)
        {
            const char* s = "hello world";
            Assert::IsFalse(IncludeCharsC(s));
        }
        TEST_METHOD(SingleWhile_ReplacedCorrectly)
        {
            const char* s = "while";
            char result[100];
            ReplaceWhileC(s, result, sizeof(result));
            Assert::AreEqual("**", result);
        }

        TEST_METHOD(NoWhile_StaysSame)
        {
            const char* s = "nothing here";
            char result[100];
            ReplaceWhileC(s, result, sizeof(result));
            Assert::AreEqual("nothing here", result);
        }
	};
}
