#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.4.rec/lab6.4.rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(ProductNegatives_Test1)
		{
			double arr[] = { -2.0, 5.0, -3.0, 4.0 };
			bool found = false;

			double result = ProductNegRec(arr, 0, 4, found);

			Assert::IsTrue(found);
			Assert::AreEqual(6.0, result, 0.0001);
		}
	};
}
