/*
*file name: PointerStrings.c
*Auther:Muhamed Zeqiri
*Date: 02/05/2026
*Description: The program takes a lowercase string from
 user input and returns it as uppercase.
*/

#include <stdio.h>
void upperCase(char *str)
{
    int i = 0;
    while (*(str + i) != '\0')
    {
        *(str + i) -= 32;
        i++;
    }
}

int main()
{
    char str[20];
    printf("enter a string");
    scanf("%s", str);
    upperCase(str);
    printf("%s", str);
    return 0;
}
