#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6_2it/lab_6_2it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestSortDesc)
        {
            int a[] = { 3, -1, 10, 10, 0 };
            int exp[] = { 10, 10, 3, 0, -1 };

            sortDesc(a, 5);

            for (int i = 0; i < 5; i++)
                Assert::AreEqual(exp[i], a[i]);
        }
    };
}