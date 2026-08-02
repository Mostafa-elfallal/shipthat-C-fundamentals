#include <stdio.h>

int main(void)
{
    int nums[5];
    for (int i = 0; i < 5; i++)
        scanf("%d", &nums[i]);
    // Find and print the maximum.
    int max = nums[0];
    for (int i = 1; i < 5; i++)
        if (nums[i] > max)
            max = nums[i];
    printf("%d\n", max);
    return 0;
}