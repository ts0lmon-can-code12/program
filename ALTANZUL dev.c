#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) 
{
	int i,a,b,k;
    print("A,B,K-g oruulna uu");
    scanf("%d%d%d", &a,&b,&k); 
    for(i=a;i<=b;i++){
		if (i % k == 0){
       		printf("i=%d\n",i);
	   }     
	}
	return 0;
}
