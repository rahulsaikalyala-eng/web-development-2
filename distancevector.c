#include<stdio.h>
int main()
{
int n,dist[n][n],cost[n][n];
int i,j,k;
printf("enter n value");
scanf("%d",&n);
for(i=0;i<n;i++)
{
	for(j=0;j<n;j++)
	{
		scanf("%d",&cost[i][j]);
	}
}
for(i=0;i<n;i++)	
{
	for(j=0;j<n;j++)
	{
		dist[i][j]=cost[i][j];
		
	}
}

for(k=0;k<n;k++)
{
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			if(dist[i][j]>dist[i][k]+dist[k][j])
			dist[i][j]=dist[i][k]+dist[k][j];
	}
}
}
printf("resultant disitance matrix ");
for(i=0;i<n;i++)
{
	for(j=0;j<n;j++)
	{
		printf("%d",dist[i][j]);
	}
}
return 0;
}







