#include<stdio.h>
#include<strings.h>
#include<stdlib.h>
#include<unistd.h>
int main()
{
	char ch='1';
	int count=0,a=1;
	system("clear");
	srand(getpid()%10);
	char arr[9][9];
	bzero(arr,sizeof arr);
	int i,j,r,c,v,k,s,l,x,y,z,b;
	for(i=0;i<9;i++)
	{
		for(j=0;j<9;j++)
		{
C:			arr[i][j]=(1+(rand()%9))+48;
			s=arr[i][j];
			for(k=0;k<9;k++)
			{

				if((arr[i][k]==s)&&(k!=j))
				{
					//	goto C;
					arr[i][j]='-';
				}
				if((arr[k][j]==s)&&(k!=i))
				{
					//		goto C;
					arr[i][j]='-';
				}

			}
			x=i/3;
			y=j/3;
			if(x==0)
			{
				z=3;
			}
			else if(x==1)
			{
				z=6;
			}
			else
			{
				z=9;
			}
			if(y==0)
			{
				b=3;
			}
			else if(y==1)
			{
				b=6;
			}
			else
			{
				b=9;
			}
			for(x=(i/3)*3;x<z;x++)
			{
				for(y=(j/3)*3;y<b;y++)
				{
					if((arr[x][y]==s)&&(y!=j)&&(x!=i))
						goto C;	
				}

			}


		}
	}
	while(1)
	{
A:		printf("\n\n\t\tsudoku\n");
		if((a<3)||(a>6))
		{
			printf("\t\t \033[36m     1     2     3     4     5     6     7     8     9\033[0m\n");
			printf("\t\t\033[31m   __________________\033[0m\033[33m__________________\033[0m\033[32m___________________\033[0m\n");
		}
		for(i=0;i<9;i++)
		{
			printf("\t\t");
			printf("\033[36m%c  \033[0m",ch++);
			for(j=0;j<9;j++)
			{
				if(((i<3)&&(j<3))||((i>5)&&(j<3))||((i>=3)&&(j>5)&&(i<6)))
					printf("\33[31m|  %c  ",arr[i][j]);
				else if(((i<3)&&(j>2)&&(j<6))||((i>2)&&(j<3)&&(i<6))||((i>5)&&(j>2)&&(j<6)))
					printf("\33[33m|  %c  ",arr[i][j]);
				else
				{
					printf("\33[32m|  %c  ",arr[i][j]);
				}

			}
			if(ch==58)
				ch='1';
			printf("|\33[0m\n");
			if((a<3)||(a>6))
			{
				printf("\t\t\033[31m   __________________\033[0m\033[33m__________________\033[0m\033[32m___________________\033[0m\n");
			}
			else
				printf("\t\t\033[33m   __________________\033[0m\033[32m__________________\033[0m\033[31m___________________\033[0m\n");
			a++;
			if(a==9)
				a=0;
		}
		printf("\n\nENTER THE ROW: ");
		scanf("%d",&r);

		printf("ENTER THE COLUMN: ");
		scanf("%d",&c);
D:		printf("ENTER THE VALUE: ");
		scanf("%d",&v);
		if(v>9)
		{
			printf("provide value from 1-9\n");
			goto D;
		}
		v=v+48;
		x=r/3;
		y=c/3;
		if(x==0)
		{
			z=3;
		}
		else if(x==1)
		{
			z=6;
		}
		else
		{
			z=9;
		}
		if(y==0)
		{
			b=3;
		}
		else if(y==1)
		{
			b=6;
		}
		else
		{
			b=9;
		}
		system("clear");
		printf("\n");
		for(x=(((r-1)/3)*3);x<z;x++)
		{
			for(y=(((c-1)/3)*3);y<b;y++)
			{
				if((arr[x][y]==v)&&(y!=(c-1))&&(x!=(r-1)))
				{
					printf("\nthe value is already present in 3X3 cube\n please choose another number\n");
					goto A;
				}	
			}
		}
		for(j=0;j<9;j++)
		{


			if((arr[r-1][j]==v)||(arr[j][c-1]==v))
			{
				printf("\nthe value is already present in column or row\n please choose another number\n");
				goto A;
			}
		}
		arr[r-1][c-1]=v;


		for(i=0;i<9;i++)
		{
			for(j=0;j<9;j++)
			{
				if(arr[i][j]!='-')
				{
					printf("game is completed\n");
					return 0;
				}

			}
		}
	}
}
