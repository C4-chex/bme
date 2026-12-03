#include <stdio.h>

int main(void)
{
    for (int i = 123; i <= 329; i++)
    {
        int b[10] = {0};
        int check = 1;

        int aim1 = i;
        int aim2 = i * 2;
        int aim3 = i * 3;

        b[aim1 / 100]++;
        b[aim1 / 10 % 10]++;
        b[aim1 % 10]++;

        b[aim2 / 100]++;
        b[aim2 / 10 % 10]++;
        b[aim2 % 10]++;

        b[aim3 / 100]++;
        b[aim3 / 10 % 10]++;
        b[aim3 % 10]++;

        for (int j = 1; j <= 9; j++)
        {
            if (b[j] != 1)
            {
                check = 0;
                break;
            }
        }

        if (check == 1)
        {
            printf("%d %d %d\n", aim1, aim2, aim3);
        }
    }

    return 0;
}