/*
 * Name: Amani Munga Tunje
 * Reg:CT100/G/26225/25
 * Discription:2D array
 * 2 row and 2 column using nested loop
 */
 
#include <stdio.h>

//main function
int main()
{
    //variable declaration and initialization
    int score[2][4]={ {65,92,37,70},{84,72,59,67}};
    
    for(int i=0; i< 2;i++)
    {
        for(int j=0; j< 4; j++)
        {
            printf("%d\t",score[i][j]);// Output score in matrix form
        }
        printf("\n");//ensure each row is on its line
    }
 
    return 0;
}