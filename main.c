#include <stdio.h>

int main(void)
{
    char text[100];

    scanf("%s", text);

    for (int index = 0; text[index] != '\0'; index++)
    {
        if (text[index] >= 'a' && text[index] <= 'z')
        {
            // 小文字のASCIIコードから32を引くと大文字になる
            text[index] -= 32;
        }
        else if (text[index] >= 'A' && text[index] <= 'Z')
        {
            // 大文字のASCIIコードに32を足すと小文字になる
            text[index] += 32;
        }
    }

    printf("%s", text);

    return 0;
}