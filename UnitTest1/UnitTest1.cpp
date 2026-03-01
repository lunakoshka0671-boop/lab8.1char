#include "pch.h"
#include "CppUnitTest.h"
#include "../lab8.1char/Source.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace CStyleTests
{
    TEST_CLASS(AbcCStyleTests)
    {
    public:

        // Тест №1: Підрахунок входжень (через strstr)
        TEST_METHOD(Test_CountABC_CStyle)
        {
            const char* testStr = "abc...abc...abc";
            // Очікуємо 3, оскільки strstr знайде кожне окреме входження
            Assert::AreEqual(3, CountABC(testStr));
        }

        // Тест №2: Відсутність входжень
        TEST_METHOD(Test_CountABC_NotFound)
        {
            const char* testStr = "hello world";
            Assert::AreEqual(0, CountABC(testStr));
        }

        // Тест №3: Заміна (через strncpy та strcpy)
        TEST_METHOD(Test_ReplaceABC_CStyle_Basic)
        {
            const char* input = "abcDEFabc";
            char result[100];
            ReplaceABC(input, result);

            // strstr знайде "abc", strncpy скопіює проміжки
            Assert::AreEqual("**DEF**", result);
        }

        // Тест №4: Текст після останнього "abc"
        TEST_METHOD(Test_ReplaceABC_TailProcessing)
        {
            const char* input = "prefix_abc_suffix";
            char result[100];
            ReplaceABC(input, result);

            // Перевірка, чи strcpy(result + i, str) дописує залишок рядка
            Assert::AreEqual("prefix_**_suffix", result);
        }

        // Тест №5: Тільки символи "abc"
        TEST_METHOD(Test_ReplaceABC_OnlyTargets)
        {
            const char* input = "abcabc";
            char result[100];
            ReplaceABC(input, result);

            Assert::AreEqual("****", result);
        }
    };
}