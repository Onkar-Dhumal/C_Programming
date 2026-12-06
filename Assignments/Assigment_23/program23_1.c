#include<stdio.h>

void strlwrx(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            *str = *str + 32;
        }

        str++;
    }
}

int main()
{
    char Arr[100];

    printf("Enter string: ");
    scanf("%[^\n]", Arr);

    strlwrx(Arr);

    printf("Modified string is: %s\n", Arr);

    return 0;
}
