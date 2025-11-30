#include "pch.h"
#include "CppUnitTest.h"
#include "../lab06_3_rec/lab06_3_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestMaxInt)
        {
            const int n = 10;
            int a[n] = { 1, 20, 3, 4, 15, 6, 7, 18, 9, 10 };

            int expected = 20;
            int actual = Max(a, n, 0);

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(TestMaxIntTemplate)
        {
            const int n = 10;
            int a[n] = { 1, 20, 3, 4, 15, 6, 7, 18, 9, 10 };

            int expected = 20;
            int actual = Max<int>(a, n, 0);

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(TestMaxDoubleTemplate)
        {
            const int n = 10;
            double b[n] = { 1.1, 2.2, 3.3, 0.5, 7.9, 6.6, 1.2, 4.4, 9.9, 8.8 };

            double expected = 9.9;
            double actual = Max<double>(b, n, 0);

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(TestMaxStringTemplate)
        {
            const int n = 10;
            string c[n] = { "apple", "dog", "cat", "zebra", "home", "alpha", "zero", "milk", "box", "sky" };

            // Лексикографічно найбільший = "zero"
            string expected = "zero";
            string actual = Max<string>(c, n, 0);

            Assert::AreEqual(expected, actual);
        }

	};
}
