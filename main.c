#include<stdio.h>

int main()
{
    int arr[6] = {50,20,80,10,5,70};

    int largest_number = arr[0];
    int smallest_number = arr[0];

    for(int i = 0; i < 6; i++)
    {
        if(arr[i] > largest_number)
        {
            largest_number = arr[i];
        }

        if(arr[i] < smallest_number)
        {
            smallest_number = arr[i];
        }
    }

    int difference_number = largest_number - smallest_number;

    printf("Largest = %d\n", largest_number);
    printf("Smallest = %d\n", smallest_number);
    printf("Difference = %d\n", difference_number);

    return 0;
}
