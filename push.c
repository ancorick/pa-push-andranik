#include <stdio.h>
#include <stdlib.h>

// forov lcnel

int *push(int *arr, int *size, int value)
{
    int *newArr = malloc((*size + 1) * sizeof(*arr));

    for (int i = 0; i < *size; i++)
    {
        newArr[i] = arr[i];
    }

    newArr[*size] = value;

    (*size)++;

    free(arr);
    return newArr;
}

int main(void)
{
    int nums[] = {5, 4, 3, 2, 1};
    // int arr[] = {5, 4, 3, 2, 1};
    int size = sizeof(nums) / sizeof(nums[0]);
    int *arr = malloc(size * sizeof(*arr));

    // push(arr, size, 6);

    for (int i = 0; i < size + 1; ++i)
    {
        arr[i] = nums[i];
    }

    arr = push(arr, &size, 6);

    printf("\n");
    for (int i = 0; i < size; ++i)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("%d", size);
    //

    free(arr);
    return 0;
}
