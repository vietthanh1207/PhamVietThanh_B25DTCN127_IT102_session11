#include <stdio.h>
int main(){
	int n=0;
	int arr[100];
	char confint ='Y';
	int choise;
	int flag=0;
	
	while (confint =='Y' || confint =='y'){
		printf("\n=====================MENU=====================\n");
		printf("1. Nhap mang\n");
		printf("2. In mang\n");	
		printf("3. tinh Tong va trung binh cong\n");
		printf("4. Sap xep mang\n");
		printf("5. Tim kiem phan tu trong mang\n");	
		printf("6. Xoa phan tu\n");
		printf("7. chen phan tu vao mang\n");
		printf("8. Xoa cac phan tu theo gia tri\n");
		printf("9. Thoat.\n");
		printf("\n");
		
		printf("Moi ban nhap lua chon: \n");
		scanf("%d",&choise);
		
		switch (choise){
			case 1:{
				printf("\nnhap vao so phan tu cua mang :");
				scanf("%d",&n);
				printf ("\nnhap vao cac gia tri cua mang");
				for(int i=0;i<n;i++){
					printf ("\ngia tri arr[%d] :",i);
					scanf("%d",&arr[i]);
				}
				break;
			}
			case 2:{
				if(n == 0){
					printf("\nmang rong");
					break;
				}
				printf("\nmang da nhap la :");
				for(int i;i<n;i++){
					printf("%d ",arr[i]);
				}
				break;
			}
			case 3:{
				if(n == 0){
					printf("\nmang rong");
					break;
				}
				int sum;
				float arg;
				for(int i=0;i<n;i++){
					sum+=arr[i];
				}
				for (int i=0;i<n;i++){
					arg=sum/n;
				}
				printf("tong = %d",sum);
				printf("\ntrung binh cac so = %.2f",arg);
				break;
			}
			case 4:{
				if(n == 0){
					printf("\nmang rong");
					break;
				}
				char type;
				printf("a. Bubble Sort (increase)\n");
				printf("b. Selection  Sort (decrease)\n");
				printf("c. Insertion  Sort (increase)\n");
				printf("moi chon kieu sap xep: ");
				scanf(" %c",&type);
				switch (type){
					case 'a':{
						for(int i=0;i<n;i++){
							for(int j=0;j<n-1-i;j++){
								if(arr[j]>arr[j+1]){
									int temp= arr[j];
									arr[j]=arr[j+1];
									arr[j+1]=temp;
								}
							}
						}
						printf("\nmang da duoc sap xep theo thu tu tang dan");
						flag =1;						
						break;
					}
					case 'b':{
						for(int i=0;i<n;i++){
							int max=i;
							for(int j=i+1;j<n;j++){
								if(arr[j]>arr[max]){
									max=j;
								}
							}
							int temp=arr[i];
							arr[i]=arr[max];
							arr[max]=temp;
						}printf ("\nmang da duoc sap xep theo thutu giam dan");
						flag=1;
						
						break;
					}
					case 'c':{
						for (int i=1;i<n;i++){
							int key=arr[i];
							int j = i-1;
							while(j>=0 && arr[j]>key){
								arr[j+1]=arr[j];
								j--;
							}
							arr[j+1]=key;
						}
						printf("\nmang da duoc sap xep tang dan");
						flag=1;
						break;
					}
					default:{
						printf ("loi: nhap lai kieu ban muon sap xep");
						break;
					}
				}
				printf("mang sau sap xep: \n");
					for(int i = 0; i < n;i++){
					printf("arr[%d] = %d\n",i,arr[i]);
					}
					printf("\n");
				break;
			}
			case 5:{
				if(n == 0){
					printf("\nmang rong");
					break;
				}
				int x,pos=0;
				printf ("\nnhap vao gia tri ban can tim");
				scanf("%d",&x);
				if(flag ==0){
					
					
					for(int i=0;i<n;i++){
						if(arr[i]==x){
							pos=i;
							break;
						}
					}
				}else{
					int start=0;
					int end=n-1;
					int mid=(start+end)/2;
					while(start<=end){
						if(arr[mid]==x){
							pos=mid;
							break;
						}else if(arr[mid]<x){
							start=mid+1;
						}else{
							end=mid-1;
						}						
					}
				}
				if(pos==0){
					printf("\nkhong tim thay");
				}else{
					printf("\nda tim thay %d tai vi tri: %d",x,pos);
				}				
				break;
			}
			case 6:{
				if(n == 0){
					printf("mang rong\n");
					break;
				}
				
				int index;
				printf("vi tri can xoa: ");
				scanf("%d",&index);
				if(index < 0 || index >= n){
					printf("chi so khong hop le!!! \n");
					break;
				}
				for(int i = index;i < n -1;i++){
					arr[i] = arr[i+1];
				}
				n--;
				printf("da xoa phan tu tai chi so %d \n",index);
				break;
			}
			case 7:{
				if(n >= 100){
					printf("mang da day!!");
					break;
				}
				
				int index,value;
				printf("nhap chi so can chen: ");
				scanf("%d",&index );
				printf("nhap gia tri can chen: ");
				scanf("%d",&value);
				if(index < 0 || index > n){
					printf("chi so khong hop le!!! \n");
					break;
				}
				for(int i = n; i > index;i--){
					arr[i] = arr[i-1];
				}
				arr[index] = value;
				n++;
				printf("da chen phan tu %d vao chi so %d \n",value,index);
				
				break;
			}
			case 8:{
				if(n == 0){
					printf("mang rong");
					break;
				}
				int value, count=0;

				printf("nhap gia tri can xoa: ");
				scanf("%d",&value);
				
				for(int i =0; i < n;i++){
					if(arr[i] == value){
					for(int j = i;j < n -1;j++){
						arr[j] = arr[j+1];
					}
					n--;
					i--;
					count++;
					}
				}
				if(count == 0){
					printf("Khong co phan tu nao co gia tri %d\n",value);
				}else{
					printf("da xoa %d phan co gia tri %d\n",count,value);
				}
				break;
			}
			case 9:{
				printf("\ncam on nhe! hay danh gia ***** cho toi nao.");
				return 0;
			}
			default :{
				printf ("lua chon khong hop le");
				break;
			}
			
		}
		printf("\nban co muon tiep tuc khong (Y/N) :");
		scanf(" %c",&confint);		
	}
}

