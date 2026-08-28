// Nikesh Paudyal
// EUID : np0811

#include <stdio.h>

int main(void)
{
    //declaring variables
    unsigned char character;
    int temp;
    int i;

    //asking user to enter an ASCII character
    printf("Enter an ASCII character: ");
    scanf("%c",&character);

    //displaying result 
    printf("The ASCII value of %c is:\n",character);
    //calculating for decimal
    printf("\tdec - %d\n",character);
    //calculating for hexadecimal
    printf("\thex - %x\n",character);
    //calculating for binary
    printf("\tbin - \n\t");

    for (i = 7; i >=0 ; i--)
    {
        temp = character >> i ;
        printf("%d", temp & 1);

    }
    return 0;
}
