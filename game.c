#include<stdio.h>
int main()
{
	int n;
	printf("Enter the element\n");
	scanf("%d",&n);
	int row,col,num;
	int arr[n][n];
	int i,j;
	printf("Manual entering the input for suduko...\n");
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
add:
	printf("Which box you will add the number in suduko..so you add rows and colomns\n");

	printf("Enter the row: ");
	scanf("%d",&row);
	printf("Enter thew colomn: ");
	scanf("%d",&col);

	printf("Now enter the number to add in that box\n");

	printf("Enter the number: ");
	scanf("%d",&num);

	if(arr[row][col]==0)
	{
		arr[row][col]=num;
	}
	else
	{
		printf("\n+---------------------------------------------+\n");
		printf("|                                             |\n");
		printf("|        WARNING! BOX IS FULL                 |\n");
		printf("|                                             |\n");
		printf("|   Please choose another empty box           |\n");
		printf("|   to fill your number.                      |\n");
		printf("|                                             |\n");
		printf("+---------------------------------------------+\n");

	}
	printf("Displaying all current values:\n");
        for(i=0;i<n;i++)
        {
                for(j=0;j<n;j++)
                {
                        printf("%d ",arr[i][j]);
                }
                printf("\n");
        }
        printf("\n");


	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			if(arr[i][j]==0)
			{
				printf("\n+----------------------------------------------+\n");
				printf("|                                              |\n");
				printf("|        SUDOKU IS NOT COMPLETED                |\n");
				printf("|                                              |\n");
				printf("|   Please add another number to               |\n");
				printf("|   complete the game.                         |\n");
				printf("|                                              |\n");
				printf("+----------------------------------------------+\n");

				printf("\n");
				goto add;
			}
			else
			{
				printf("\n+----------------------------------------------+\n");
				printf("|                                              |\n");
				printf("|           SUDOKU IS COMPLETED                 |\n");
				printf("|                                              |\n");
				printf("|               GAME  OVER                     |\n");
				printf("|                                              |\n");
				printf("+----------------------------------------------+\n");

			}
		}
	}
}

