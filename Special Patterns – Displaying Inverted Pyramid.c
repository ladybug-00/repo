#include <stdio.h>
int main()
{
int i, j, n;
printf("Enter the number of rows: ");
scanf("%d", &n);

--Made by Bishal Bhat-- 17

for (i = 1; i <= n; i++)
{
for (j = 1; j <= 2*n-1; j++)
{
if(j>=i && j<=2*n-i)
printf("* "); // printing * and a space
else
printf(" "); // printing 2 spaces.
}
printf("\n");
}
return 0;
}