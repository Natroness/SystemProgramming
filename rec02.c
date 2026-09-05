/*
Nikesh Paudyal
Euid: np0811
*/
#include <stdio.h>
#include<stdlib.h>

int main()
{
    int *intPtr;
    intPtr = malloc(2 * sizeof(int));
    
    
    if (intPtr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1; 
    }
    printf("Enter first integer: ");
    scanf ("%d",&intPtr[0]);
    
    printf("Enter second integer: ");
    scanf("%d",&intPtr[1]);
    
    printf("\nOriginal values: 1st = %d , 2nd = %d ",intPtr[0],intPtr[1]);
    
    intPtr[0] = intPtr[0] ^ intPtr[1];
    intPtr[1] = intPtr[0] ^ intPtr[1];
    intPtr[0] = intPtr[0] ^ intPtr[1];    
    printf("\nSwapped values: 1st = %d, 2nd = %d",intPtr[0], intPtr[1]);
    
    free(intPtr);
    return 0;

}
