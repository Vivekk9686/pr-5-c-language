#include <stdio.h>

int main() 
{
    int size, i;

    printf("Enter the array's size: ");
    scanf("%d", &size);

    int a[size]; 

    printf("\nEnter array's elements:\n");
    for(i = 0; i < size; i++) 
	{
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("\nNegative elements from an Array: ");
    for(i = 0; i < size; i++) 
	{
        if(a[i] < 0) 
		{
            printf("%d", a[i]);
            
            if(i < size - 1) 
			{
                printf(", ");
            }
        }
    }

    return 0;
}

