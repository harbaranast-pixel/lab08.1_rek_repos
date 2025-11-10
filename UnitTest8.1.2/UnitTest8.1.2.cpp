#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_8.1.рек/lab_08_1_рек.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest82
{
	TEST_CLASS(UnitTest82)
	{
	public:

		TEST_METHOD(Test_FindThirdComma_Positive)
		{
			char str[] = "a,b,c,d";
			int index = FindThirdComma(str);
			Assert::AreEqual(5, index);
		}

		TEST_METHOD(Test_Change_ReplacesAllCommas)
		{
			char str[] = "a,b,c,d";
			char dest1[151];
			dest1[0] = '\0';
			char* dest2 = Change(dest1, str, dest1, 0);

			Assert::IsTrue(strcmp(dest1, "a**b**c**d") == 0);
			Assert::IsTrue(strcmp(dest2, "a**b**c**d") == 0);
		}
	};
}

