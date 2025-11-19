#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int insertPos = 0;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[insertPos] = nums[i];
            insertPos++;
        }
    }
    for (int i = insertPos; i < numsSize; i++) {
        nums[i] = 0;
    }
}
int main() {
    int numsSize;

    printf("Enter the number of elements: ");
    scanf("%d", &numsSize);

    int nums[numsSize];

    printf("Enter the elements: ");
    for (int i = 0; i < numsSize; i++) {
        scanf("%d", &nums[i]);
    }

    moveZeroes(nums, numsSize);

    printf("Array after moving zeroes: ");
    for (int i = 0; i < numsSize; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");

    return 0;
}

