#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

// Функція: перевіряє, чи всі букви зі слова "while" є в рядку
bool IncludeCharsC(const char* str)
{
    const char* word = "while";

    if (str == nullptr || strlen(str) == 0)
        return false;

    for (size_t i = 0; i < strlen(word); i++)
    {
        const char* found = strchr(str, word[i]); // використовуємо стандартну strchr
        if (found == nullptr)
            return false;
    }
    return true;
}

// Функція: замінює всі входження "while" на "**"
void ReplaceWhileC(const char* src, char* dest, size_t destSize)
{
    const char* target = "while";
    const char* replacement = "**";
    size_t targetLen = strlen(target);
    size_t replLen = strlen(replacement);

    const char* pos = src;
    char* d = dest;
    size_t remaining = destSize - 1; // місце для '\0'

    while (*pos && remaining > 0)
    {
        const char* found = strstr(pos, target); // знайти підрядок "while"

        if (found)
        {
            // копіюємо все до входження
            size_t before = found - pos;
            if (before > remaining) before = remaining;
            strncpy_s(d, remaining + 1, pos, before);

            d += before;
            remaining -= before;

            // копіюємо заміну "**"
            if (replLen <= remaining)
            {
                strcpy_s(d, remaining + 1, replacement);
                d += replLen;
                remaining -= replLen;
            }

            pos = found + targetLen;
        }
        else
        {
            
            strncpy_s(d, remaining + 1, pos, strlen(pos));
            d += strlen(pos);
            remaining = 0;
            break;
        }
    }

    *d = '\0';
}


int main()
{
    const int SIZE = 200;
    char input[SIZE];
    char result[SIZE];

    cout << "Enter string: ";
    cin.getline(input, SIZE);

    // Перевірка, чи всі букви зі слова "while" є в рядку
    if (IncludeCharsC(input))
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    // Заміна "while" на "**"
    ReplaceWhileC(input, result, SIZE);
    cout << "Modified string: " << result << endl;

    return 0;
}
