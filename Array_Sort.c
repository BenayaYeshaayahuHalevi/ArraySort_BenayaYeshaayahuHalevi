/*------------------------------------------------------
* Filename: Array_Sort.c
* Description: A program to sort array of pointers by the values they point to
* Author: Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/

#include <stdio.h>

#define ARRAY_SIZE 10

/*------------------------------------------------------
* swap - Swaps between two values ​​in an array of pointers
*
* Parameters –  arr - the array of the pointers
*		        index1 - the index of the first swapped element
*		        index2 - the index of the second swapped element
*
* Return Values - The function does not return a value, because it changes the array itself
*
* Author - Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/
void swap(int* arr[], int index1, int index2){
    int* temp = *(arr + index1);
    *(arr + index1) = *(arr + index2);
    *(arr + index2) = temp;
}

/*------------------------------------------------------
* sort_pointers_by_values - Sort the array of the pointers by the values they point to
*
* Parameters –  arr - the array we sort
*
* Return Values - The function does not return a value, because it changes the array itself
*
* Author - Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/
void sort_pointers_by_values(int* arr[]){
    for(int i = 0; i < ARRAY_SIZE; ++i){
        for(int j = 0; j < ARRAY_SIZE - 1; ++j){
            if(**(arr + j) > **(arr + j + 1)){ swap(arr, j, j + 1); }
        }
    }
}

int main(){
    int integers_arr[ARRAY_SIZE] = {};
    int* pointers_arr[ARRAY_SIZE] = {};

    // Get the numbers from the user
    for(int i = 0; i < ARRAY_SIZE; ++i){ *(pointers_arr + i) = integers_arr + i; }

    // Reset the pointers array
    for(int i = 0; i < ARRAY_SIZE; ++i){ scanf("%d", integers_arr + i); }

    // Print both arrays before the sort
    for(int i = 0; i < ARRAY_SIZE; ++i){ printf("%d ", *(integers_arr + i)); }
    printf("\n");
    for(int i = 0; i < ARRAY_SIZE; ++i){ printf("0x%p ", *(pointers_arr + i)); }
    printf("\n");

    // Sort the pointer array
    sort_pointers_by_values(pointers_arr);

    // Print both arrays after the sort
    for(int i = 0; i < ARRAY_SIZE; ++i){ printf("%d ", *(integers_arr + i)); }
    printf("\n");
    for(int i = 0; i < ARRAY_SIZE; ++i){ printf("0x%p ", *(pointers_arr + i)); }
    printf("\n");

    return 0;
}