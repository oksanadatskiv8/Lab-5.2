#include "pch.h"
#include "CppUnitTest.h"
#include "../lab5.2/lab5.2.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest52
{
	TEST_CLASS(UnitTest52)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			const double x = 0.5;
			const double eps = 0.00001;
			double actual_s;
			int actual_n;
			calculate_S(x, eps, actual_n, actual_s);
			Assert::AreEqual(log(1 - x), actual_s, eps);
		}
		TEST_METHOD(TestMethod2)
		{
			const double x = -0.75;
			const double eps = 0.00001;
			double actual_s;
			int actual_n;
			calculate_S(x, eps, actual_n, actual_s);
			Assert::AreEqual(log(1 - x), actual_s, eps);
		}
		TEST_METHOD(TestMethod3)
		{
			const double x = 0.0;
			double actual_s;
			int actual_n;
			calculate_S(x, 0.00001, actual_n, actual_s);
			Assert::AreEqual(0.0, actual_s);
		}


	};
}
