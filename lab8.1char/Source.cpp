#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

int CountABC(const char* str)
{
    int count = 0;
    const char* pos = str;

    while ((pos = strstr(pos, "abc")) != NULL)
    {
        count++;
        pos++;
    }

    return count;
}

void ReplaceABC(const char* str, char* result)
{
    const char* pos;
    int i = 0;

    while ((pos = strstr(str, "abc")) != NULL)
    {
        int len = (int)(pos - str);
        strncpy(result + i, str, len);
        i += len;

        result[i++] = '*';
        result[i++] = '*';

        str = pos + 3;
    }

    strcpy(result + i, str);
}

int main()
{
    char str[200];
    cout << "Enter string: ";
    cin.getline(str, 200);

    int count = CountABC(str);

    char result[200];
    ReplaceABC(str, result);

    cout << "Count = " << count << endl;
    cout << "Result = " << result << endl;

    return 0;
}