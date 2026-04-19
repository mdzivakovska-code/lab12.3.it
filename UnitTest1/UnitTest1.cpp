#include "pch.h"
#include "CppUnitTest.h"
#include "../lab12.3.it/lab12.3.it.cpp"	

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestCountElements)
		{
			Elem* first = NULL;
			Elem* last = NULL;

			pushBack(first, last, 15);
			pushBack(first, last, 25);
			pushBack(first, last, 15);
			pushBack(first, last, 40);

			Assert::AreEqual(2, countElements(first, 15));
			Assert::AreEqual(1, countElements(first, 25));
			Assert::AreEqual(0, countElements(first, 100));

			clearList(first, last);
		}

		TEST_METHOD(TestClearList)
		{
			Elem* first = NULL;
			Elem* last = NULL;

			pushBack(first, last, 10);
			pushBack(first, last, 20);

			clearList(first, last);

			Assert::IsNull(first);
			Assert::IsNull(last);
		}
	};
}