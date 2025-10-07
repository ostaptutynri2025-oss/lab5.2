#include "pch.h"
#include "CppUnitTest.h"
#include "../lab5.2/lab5.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab52
{
	TEST_CLASS(UnitTestLab52)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double s = 0;
			int n = 0;

			// Тест для x = 0.5, eps = 1e-6
			S(0.5, 1e-6, n, s);

			// Очікуване значення ln((1+x)/(1-x)) = ln(3) ≈ 1.098612289
			double expected = log((1 + 0.5) / (1 - 0.5));

			Assert::AreEqual(expected, s, 1e-6, L"Wrong result for x = 0.5");
		}
	};
}
