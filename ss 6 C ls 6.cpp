#include<stdio.h>
#include<math.h>
int main () {
	int number1,number2,choice;
	printf("\n nhap so nguyen: ");
	scanf("%d",&number1);
	printf("\n nhap so nguyen: ");
	scanf("%d",&number2);
	
	do 
	{
		printf("\n---menu---\n");
		printf("\n1.Tong 2 so");
		printf("\n2.Hieu 2 so");
		printf("\n3.tich 2 so");
		printf("\n4.thuong 2 so");
		printf("\n5.thoat");
		printf("\nLua chon cua ban:");
		scanf("%d",&choice);
		
		switch (choice){
		
	 case 1: 
		printf("%d+%d=%d\n",number1,number2,number1+number2);
	 break;
	 case 2: 
		printf("%d-%d=%d\n",number1,number2,number1-number2);
		break;
	 case 3: 
		printf("%d*%d=%d\n",number1,number2,number1*number2);
		break;
	 case 4:
	     if(number2 !=0){
		 printf("%d/%d=%d\n",number1,number2,number1/number2);
		 }else {
			printf("loi\n");
		}
		break;
	 default:
	 	printf("lua chon khong hop le! vui long chon lai1-5.\n");
     }
  }while(choice!=5);
	
}
