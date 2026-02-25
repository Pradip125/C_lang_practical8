#include<stdio.h>
int main(){
	char str[100];
	char *ptr;
	int len;
	
	printf("Enter the string :");
	fgets(str,sizeof(str),stdin);
	
	ptr=str;
	while(*ptr != '\0' && *ptr != '\n'){
		len++;
		ptr++;
	}
	printf("Length of string :%d",len);
}
