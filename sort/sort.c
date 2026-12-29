#include "sort.h"
#include <stdlib.h>

/* 排序与稳定分组。在此实现接口，可添加 static 辅助函数。-2 表示尚未完成。 */

/* 08 听天由命。请自行实现 Fisher–Yates 洗牌。 */
void shuffle(int arr[], int n) {
    if (arr == NULL || n <= 1) {
        return;
    }

    for (int remaining = n; remaining > 1; --remaining) {
        int index = rand() % remaining;
        int temporary = arr[index];
        arr[index] = arr[remaining - 1];
        arr[remaining - 1] = temporary;
    }
}

/* 13 谁在前面 */
int draw_order(const int y[], int n, int order[]) {
    return -2;
}
