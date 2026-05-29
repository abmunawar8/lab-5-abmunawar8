/*
 * Lab 5 Debug Task - Set D (in-lab)
 *
 * Compile: gcc -Wall -Wextra debug_task_setD.c -o debug_task_setD
 */

#include <stdio.h>
// Task 1: Count how many values fall in [low, high].
int count_in_range(int *arr, int n, int low, int high) {
    int count = 0;
    int *p = arr;
    int *end = arr + n;
    for (; p < end; p++) {
        if (*p >= low && *p <= high) {
            count++;
        }
    }
    return count;
}

// Task 2: Return the first index of target or -1.
int find_first(int *arr, int n, int target) {
    int *p = arr;
    int *end = arr + n;
    while (p < end) {
        if (*p == target) {
            return (int)(p - arr);
        }
        p++;
    }
    return -1;
}

// Task 3: Partition negatives to the front (in-place).
// Expected: all values < 0 should appear before values >= 0.
void move_negatives_front(int *arr, int n) {
    int *left = arr;
    int *right = arr + n - 1;
    while (left <= right) {
        if (*left < 0) {
            left++;
        } else if (*right >= 0) {
            right--;
        } else {
            int tmp = *left;
            *left = *right;
            *right = tmp;
            left++;
            right--;
        }
    }
}

int main(void) {
    int values[] = {12, 4, -3, 9, 7, 15, 9, 9};
    int n = (int)(sizeof(values) / sizeof(values[0]));
    printf("In range [5, 10]: %d\n", count_in_range(values, n, 5, 10));
    printf("First '9' index: %d\n", find_first(values, n, 9));
    move_negatives_front(values, n);
    printf("Partitioned: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", values[i]);
    }
    printf("\n");

    return 0;
}
