#include<stdio.h>
int main(){
	int n,value,arr[100],choice;
	int valueAdd,indexAdd;
	int indexDelete;
	int number = 0,number01 = 0,temp2= 0;
	
	do{
	
	printf("\n1.nhap so luong phan tu va gia tri tung phan tu cho mang\n");
	printf("2.in ra gia tri cac phan tu trong mang\n");
	printf("3.tinh tong tat ca cac so am va so duong o trong mang\n");
	printf("4.in ra cac phan tu chia het cho 3 \n");
	printf("5.them moi mot phan tu vao vi tri cu the \n");
	printf("6. xoa phan tu tai vi tri cu the\n");
	printf("7.xap xep mang theo thu tu giam dan\n");
	printf("8.kiem tra su ton tai cua cac phan tu trong mang\n");
	printf("9.in ra cac phan tu nam trong khoang[a,b]\n");
	printf("10.dao nguoc vi tri cac phan tu trong mang\n");
	printf("\nmoi nguoi dung nhap lua chon:");
	scanf("%d",&choice);
	switch(choice){
		case 1:
			printf("\nnguoi dung nhap so phan tu cho mang:");
			scanf("%d",&n);
			for(int i=0;i<n;i++){
				printf("\n phan tu arr[%d]= ",i);
				scanf("%d",&arr[i]);
		
			}
			break;
		
		case 2:
			for(int i=0 ;i<n;i++){
				printf("arr[%d]=%d \n",i,arr[i]);
				
			}
			break;
		case 3:
			int sum;
			for(int i=0;i<n;i++){
				sum+=arr[i];
			}
			printf("tong cua cac so am va duong trong mang: %d",sum);
			break;
		case 4:
			for(int i=0;i<n;i++){
				if (arr[i]%3==0){
					printf("so chia het cho 3 la : %d\n",arr[i]);
				}
			}
			break;
		case 5:
			printf("nhap index phan tu muon them:");
			scanf("%d",&indexAdd);
			printf("\n nhap gia tri muon them:");
			scanf("%d",&valueAdd);
			n++;
			for(int i=0;i<n;i++){
				for(int j=indexAdd;j<n;j++){
					arr[indexAdd]=arr[j+1];
						
				}	
				
			}
			break;
		case 6:
			printf("\n nguoi dung nhap vu tri muon xoa:");
			scanf("%d",&indexDelete);
			for(int i = 0;i<n;i++){
				for(int p=indexDelete;p<n-1;p++){
					arr[indexDelete]=arr[i-1];
					n--;
				}
			}
			break;
		case 8:
			int kiem_tra;
			printf("nhap phan tu ma nguoi dung muon kiem tra:");
			scanf("%",kiem_tra);
			for(int i = 0;i<n;i++){
				if(kiem_tra == arr[i]){
					printf("so %d co ton tai",kiem_tra);
				}
			
			}
			break;
		case 10:
			for(int i=0;i<n;i++){
				int temp = arr[i];
				arr[i] % 10 = number;
				number/10=number01;
				number01*10+number=temp;
				printf("so dao nguoc la: %d",temp);
			}	
	}
	
	
	
	}while(choice!=0);
	
	return 0;
	}

