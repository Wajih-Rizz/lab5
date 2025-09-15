# include <stdio.h>
# include <string.h>

int main ()
{
  char MS[50];
  char result[50];
  printf("Enter ur Qualification :"); 	
  scanf("%s",MS);
if (strcmp(MS,"MS") == 0)
{
   	 printf("Enter ur Result:");
   	 scanf("%s",result);
   	 if (strcmp(result,"pass") == 0)
		{
   	 	printf("Youre Hired");
   	 	
		}
	 else{
	 	printf("Youre not hired");
	 }
}	
else {
   	printf("Youre not hired");
}
	
	
	
}
