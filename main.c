#include <stdio.h>

// 2つの整数の値を交換する関数
void swap_values(int *first, int *second)
{
    int temporary = *first;
    *first = *second;
    *second = temporary;
}

int main(void)
{
    int count, numbers[100];
    int current, search, min_index;

    // 整数の個数と各要素を入力する
    if (scanf("%d", &count) != 1) return 0;

    for (current = 0; current < count; current++)
    {
        scanf("%d", &numbers[current]);
    }

    // 選択ソートで整数を昇順に並べ替える
    for (current = 0; current < count - 1; current++)
    {
        min_index = current;

        for (search = current + 1; search < count; search++)
        {
            if (numbers[search] < numbers[min_index])
            {
                min_index = search;
            }
        }

        if (min_index != current)
        {
            swap_values(&numbers[current], &numbers[min_index]);
        }
    }

    // 並べ替えた整数を空白区切りで出力する
    for (current = 0; current < count; current++)
    {
        printf("%d", numbers[current]);

        if (current < count - 1)
        {
            printf(" ");
        }
    }

    printf("\n");
    return 0;
}