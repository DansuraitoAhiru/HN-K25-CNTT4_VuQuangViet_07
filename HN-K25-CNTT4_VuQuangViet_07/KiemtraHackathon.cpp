#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main (){
	int arr[100];
	int n,i,j;
	int choice;
	int currentIndex=0;
	int sum,min,temp,count;
	int indexDelete;
	int insertionValue;
	int newNumber[currentIndex-1];
	int searchValue;
	int found=0;
	
	do{
		printf("\n*******************MENU****************");
		printf("\n1. Nhap so luong phan tu va gia tri tung phan tu trong mang");
		printf("\n2. In ra gia tri cac phan tu trong mang");
		printf("\n3. Tinh tong binh phuong cua tat ca phan tu trong mang");
		printf("\n4. In ra gia tri nho nhat cua cac phan tu trong mang");
		printf("\n5. Them moi 1 phan tu vao dau mang");
		printf("\n6. Xoa phan tu tai 1 vi tri cu the");
		printf("\n7. Sap xep mang theo thu tu giam dan");
		printf("\n8. Kiem tra su ton tai cua phan tu trong mang");
		printf("\n9. In ra cac phan tu xuat hien dung 1 lan trong mang");
		printf("\n10. Cap nhat tat ca so am trong mang thanh so doi cua no");
		printf("\n11. Thoat");
		printf("\nLua chon cua ban la: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				do{
					printf("Nhap so phan tu (0-100): ");
					scanf("%d", &n);
				} while (n<0 || n>100);
				for (i=0;i<n;i++){
				    printf("Nhap gia tri phan tu thu %d: ", currentIndex);
				    scanf("%d", &arr[currentIndex]);
				    currentIndex++;
				}
				break;
			case 2:
				printf("Mang sau khi nhap la: ");
				for(i=0;i<currentIndex;i++){
					printf("%d ", arr[i]);
				}
				break;
			case 3:
				sum=0;
				for(i=0;i<currentIndex;i++){
					sum+=pow(arr[i],2);
				}
				printf("\nTong binh phuong cac cua tat ca phan tu trong mang la: %d", sum);
				break;
			case 4:
				min=arr[1];
				for(i=0;i<currentIndex;i++){
					if(min>arr[i]){
						min=arr[i];
					}
				}
				printf("So nho nhat trong mang la: %d", min);
				break;
			case 5:
				printf("Dang doi cap nhat. Rat xin loi!");
				break;
			case 6:
				printf("Nhap chi so phan tu can xoa: ");
				do{
					scanf("%d", &indexDelete);
					if(indexDelete>=0 && indexDelete<currentIndex){
						break;
					} 
					printf("Vui long nhap chi so tu (0;%d): ", currentIndex-1);
				} while (1);
				for(i=0;i<currentIndex-1;i++){
					if(i<indexDelete){
						newNumber[i]=arr[i];
					} else {
						newNumber[i]=arr[i+1];
					}
				}
				printf("Mang sau khi xoa: ");
				for(i=0;i<currentIndex-1;i++){
					printf("%d ", newNumber[i]);
				}
				break;
			case 7:
				for(i=1;i<currentIndex;i++){
					insertionValue=arr[i];
					j=i-1;
					while(insertionValue>arr[j] && j>=0){
						arr[j+1]=arr[j];
						j--;
					}
					arr[j+1]=insertionValue;
				}
				printf("Mang sau khi sap xep giam dan la: ");
				for(i=0;i<currentIndex;i++){
					printf("%d ", arr[i]);
				}
				break;
			case 8:
				printf("Nhap gia tri can tim: ");
				scanf("%d", &searchValue);
				for(i=0;i<currentIndex;i++){
    				    if(arr[i]==searchValue){
    				  	  found = 1;
    				  	  printf("\nPhan tu chi so %d co gia tri bang %d", i, searchValue);
    				  }
    				}
    				if(!found){
    					printf("\nKo co phan tu nao co gia tri bang %d", searchValue);
    				}
				break;
			case 9:
				printf("Cac phan tu chi xuat hien 1 lan trong mang: ");
				for(i=0;i<currentIndex;i++){
					count=0;
					for(j=0;j<currentIndex;j++){
						if(arr[i]==arr[j]){
							count++;
						}
					}
					if(count==1){
						printf("%d ", arr[i]);
					}
				}
				break;
			case 10:
				printf("Dang doi cap nhat. Xin loi");
				break;
			case 11:
				exit(0);			
		}
	} while (choice!=11);
}
