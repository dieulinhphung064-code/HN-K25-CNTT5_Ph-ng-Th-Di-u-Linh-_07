#include<stdio.h>

int main(){
	int choice , sum = 0 , size , arrayNumber[100] , indexDelete , indexAdd , valueAdd;
	int isPrime , value , findNumber ;
	int flag07 = 0;
	do{
		printf("                         MENU                         \n");
		printf("1. Nhap so luong phan tu va gia tri tung phan cho mang: \n");
		printf("2. In ra gia tri các phan tu trong mang: \n");
		printf("3. Tinh tong cua tat ca so nguyen to o trong mang: \n");
		printf("4. In ra cac phan tu co index la so le trong mang: \n");
		printf("5. Them moi mot phan tu vao cuoi mang: \n");
		printf("6. Xoa phan tu tai mot vi tri cu the: \n");
		printf("7. Sap xep mang theo thu tu giam dan: \n");
		printf("8. Kiem tra su ton tai cua phan tu trong mang: \n");
		printf("9. In ra cac phan tu xuat hien dung mot lan trong mang: \n");
		printf("10. Cap nhat tat ca so am trong mang thanh gia tri 0: \n");
		printf("11. Thoat chuong trinh: \n");
		printf("Moi ban chon: \n");
		scanf("%d", &choice);
		
		switch(choice){
			case 1 : //nhap va gan gia tri cho mang
				printf("Nhap so luong phan tu cua mang :");
				scanf("%d",&size);

				// Dung vong lap de lay cac phan tu tu nguoi dung nhap
				for(int i = 0;i<size;i++){
					printf("Phan tu arr[%d] = ",i);
					scanf("%d",&arrayNumber[i]);
				}
				break;
				
			case 2 : //hien thi mang
				// Duyet qua mang bang vong lap for
				for(int i = 0 ; i < size ; i ++){
					printf("Phan tu arr[%d] = %d \n",i,arrayNumber[i]);
				}
				break;

            case 4: // In phan tu co index le
                printf("Cac phan tu co index la so le: ");
                for (int i = 1; i < size; i += 2) {
                    printf("%d ", arrayNumber[i]);
                }
                printf("\n");
                break;

				
			case 5: // them moi mot phan tu vao cuoi mang
				// Nhap chi so index muon chen
				printf("Moi ban nhap vi tri muon chen :");
				scanf("%d",&indexAdd);

				// Nhap phan tu muon chen
				printf("Moi ban nhap gia tri muon chen :");
				scanf("%d",&valueAdd);

				// Duyet qua vong lap 
				for(int i = size ; i > indexAdd ; i --){
					arrayNumber[i]  = arrayNumber[i-1];
				}

				// Cap nhat size
				size++;

				// Cap nhat gia tri
				arrayNumber[indexAdd] = valueAdd;
				printf("Da them %d vao cuoi mang.\n", valueAdd);
			break;
			
			case 6 : //xoa phan tu tai 1 vi tri cu the
				printf("Moi ban nhap chi so index muon xoa: ");
				scanf("%d",&indexDelete);
				// Giam size cua mang
				size--;

				// Duyet qua mang bat dau tu vi tri muon xoa -> cuoi mang
				for(int i = indexDelete; i < size; i++){
					arrayNumber[i] = arrayNumber[i+1];
				}
				printf("Da xoa phan tu tai vi tri %d\n", indexDelete);
				break;
				
			case 7 : //sap xep mang theo thu tu giam dan Bubble Sort
					for(int i = 0 ; i < size ; i++){
					for(int j = 0 ; j < size - 1 - i ; j++){
						if(arrayNumber[j] > arrayNumber[j+1]){
							int temp = arrayNumber[j];
							arrayNumber[j] = arrayNumber[j+1];
							arrayNumber[j+1] = temp ;
						}
					}
				 }
                
                printf("Mang sau khi sap xep tang dan (Bubble Sort): ");
                for (int i = 0; i < size; i++)
                {
                    printf("%d ", arrayNumber[i]);
                }
                printf("\n");
				break;
				
			case 8: //tim kiem su ton tai cua phan tu theo gia tri nhap vao tu ban phim
				printf("Nhap gia tri muon tim kiem :");
				scanf("%d",&findNumber);
				// Duyet qua mang tim kiem
				for(int i = 0 ; i < size ; i++){
					if(findNumber == arrayNumber[i] ){
						printf("Tim thay gia tri tai index : %d\n",i);
						flag07 = 1;
					}
				}
				if(flag07 == 0){
					printf("Ko tim thay gia tri");
				}
				break;
				
			case 9: // In phan tu xuat hien dung 1 lan
                printf("Cac phan tu xuat hien dung mot lan: ");
                for (int i = 0; i < size; i++) {
                    int count = 0;
                    for (int j = 0; j < size; j++) {
                        if (arrayNumber[i] == arrayNumber[j]) {
                            count++;
                        }
                    }
                    if (count == 1) {
                        printf("%d ", arrayNumber[i]);
                    }
                }
                printf("\n");
                break;
			case 10: // Cap nhat so am thanh 0
                for (int i = 0; i < size; i++) {
                    if (arrayNumber[i] < 0) {
                        arrayNumber[i] = 0;
                    }
                }
                printf("Da cap nhat tat ca so am thanh 0!\n");
                break;
			
	 		case 11:
                printf("Thoat chuong trinh.\n");
                break;

           		 default:
                printf("Lua chon khong hop le, vui long nhap lai.\n");
		}
	} while(choice != 11);

	return 0;
}
