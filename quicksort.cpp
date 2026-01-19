
#include <iostream>
#include <array>
#include <cmath>
using namespace std;

int partition(int arr[], int start, int end);
void quicksort(int arr[], int p, int q);

int main()
{
    int arr[] = {2, 4, 6, 4, 2, 4, 5, 7, 4};
    int size = sizeof(arr) / sizeof(arr[0]);
    quicksort(arr, 0, size - 1);

    
for(int i = 0; i < size; i++) {
    cout << arr[i] << " ";
}
}

void quicksort(int arr[], int start, int end)
{
    if (start < end)
    {
        int pivot_position = partition(arr, start, end);
        quicksort(arr, start, pivot_position - 1);
        quicksort(arr, pivot_position + 1, end);
    }
}

int partition(int arr[], int start, int end)
{
    int pivot = arr[end];

   int i=start-1;
   for(int j=start;j<end;j++)
   {
    if(arr[j]<pivot)
    {
        i=i+1;
        swap(arr[j],arr[i]);
    }
   }
   swap(arr[i+1],arr[end]);
    return i+1;
}
