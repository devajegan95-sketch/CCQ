#include<stdio.h>
int main(){
	char a;
	printf("ENTER A CHARACTER:");
	scanf("%c",&a);
	if(a=='a'||a=='e'||a=='i'||a=='o'||a=='u'||a=='A'||a=='E'||a=='I'||a=='O'||a=='U'){
	printf("the given value is vowel");
}
else{
	printf("the given vlue is consonants");
}
	return 0;
}