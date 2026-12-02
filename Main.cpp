/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:17:03
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>

#define SUB 10
char GA[10];

void Bubble(char GA[]);

int main()
{
    int I;
    printf("input %d characters :\n", SUB);
    gets(GA);
    printf("\n");
    printf("the sorted characters :\n");
    Bubble(GA);
    for (I = 0; I < SUB; I++)
    {
        printf("%c  ", GA[I]);
    }
    printf("\n");
    return 0;
}

void Bubble(char GA[])
{
    int I, J;
    char Temp;
    for (I = 0; I < SUB; I++)
    {
        for (J = 0; J < SUB - I - 1; J++)
        {
            if (GA[J] > GA[J + 1])
            {
                Temp = GA[J];
                GA[J] = GA[J + 1];
                GA[J + 1] = Temp;
            }
        }
    }
}