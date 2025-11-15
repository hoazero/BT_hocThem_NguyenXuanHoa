#include <stdio.h>

void scanArr(int a[], int n);
void prinsArr(int a[], int n);
int themArr(int a[], int n, int pos, int val);
int xoaArr(int a[], int n, int pos);
void upDaArr(int a[], int n, int pos, int val);


int main(){
	int a[100], n = 0, choce, pos, val;
	
	do{
		printf("\n+---Chuong trinh quan ly danh sach so nguyen---+\n");
		printf("|----------------------MENU--------------------|\n");
		printf("|1. Khoi tao mang ban dau                      |\n");
		printf("|2. Hien thi danh sach phan tu                 |\n");
		printf("|3. Chen them 1 so vao tri tri nhap vao        |\n");
		printf("|4. xoa theo vi tri                            |\n");
		printf("|5. cap nhat gia tri theo vi tri               |\n");
		printf("|6. Khoi tao mang ban dau                      |\n");
		printf("+----------------------------------------------+\n");
		printf("-----------------------###----------------------\n");
		printf("->> Moi nhap chuc nang :\n");
		printf("# Nhap ");
		scanf("%d", &choce);
		switch (choce){
			case 1:{
				printf("-----------------------#1#----------------------\n");
				printf("nhap so luong phan tu can khoi tao ");
				scanf("%d", &n);
				scanArr(a, n);
				
				printf("-----------------------###----------------------\n");
				break;
			}
			case 2:{
				if(n == 0){
					printf("khoi tao mang truoc \n");
					break;
				}
				printf("-----------------------#2#----------------------\n");
				printf("--------DANH SACH CAC PHAN TU TRONG MANG--------\n");
				prinsArr(a, n);
				printf("\n-----------------------###----------------------\n");
				break;
			}
			case 3:{
				if(n >= 100 ){
					printf("mang da day\n");
					break;
				}
				printf("-----------------------#3#----------------------\n");
				printf("nhap vi tri can them phan tu: ");
	            scanf("%d", &pos);
	            if(pos >= n || pos < 0){
		            printf("vi tri khong hop le\n");
		            break;
	            }
	            printf("nhap gia tri can them tai vi tri %d: ", pos);
	            scanf("%d", &val);
				
				n = themArr(a, n, pos, val);
				printf("\n-----------------------###----------------------\n");
				break;
			}
			case 4:{
				char confirn;
				printf("-----------------------#4#----------------------\n");
				if(n == 0){
					printf("khoi tao mang truoc \n");
					break;
				}
				printf("nhap vao vi tri can xoa phan tu: ");
				scanf("%d", &pos);
				if(pos >= n || pos < 0){
		            printf("vi tri khong hop le\n");
		            break;
	            }
				getchar();
	            printf("bn chac choan muon xoa phan tu nay (Y/N)\n");
	            scanf(" %c", &confirn);
	            if(confirn == 'y' || confirn == 'Y'){
	            	n = xoaArr(a, n, pos);
	            	printf("<<--Da xoa thanh cong phan tu tai vi tri %d!!-->>\n", pos);
				}else{
					printf("huy qua trinh xoa\n");
				}
				printf("\n-----------------------###----------------------\n");
				break;
			}
			case 5:{
				printf("\n-----------------------#5#----------------------\n");
				printf("nhap vao vi tri phan tu can cap nhat ");
				scanf("%d", &pos);
				printf("nhap vao gia tri moi (gia tri cu(%d)) ", a[pos]);
				scanf("%d", &val);
				upDaArr(a, n, pos, val);
				printf("Da cap nhat thanh cong phan tu tai vi tri %d ", pos);
				printf("\n-----------------------###----------------------\n");
				break;
			}
			case 6:{
				printf("thoat\n");
				break;
			}
			default :{
				printf("lua chon khong dung hay nhap lai\n");
				break;
			}
		}
		
	}while (choce != 6);
	return 0;
}

void scanArr(int a[], int n){
	int i;
	for(i = 0; i < n; i++){
		printf("---------------------Phan tu %d--------------------\n", i + 1);
		printf("nhap gia tri phan tu : ");
		scanf(" %d", &a[i]);
		
	}
	printf("<<--- Nhap thanh cong %d phan tu vao mang --->>\n", i);
}

void prinsArr(int a[], int n){
	printf("[");
	for(int i = 0; i < n; i++){
		printf("%d ", a[i]);
	}
	printf("]");
}

int themArr(int a[], int n, int pos, int val){
	
	for(int i = n; i > pos; i--){
		a[i] = a[i - 1];
	}
	a[pos] = val;
	n++;
	printf("<<--them thanh cong so %d vao vi tri index %d-->>\n", val, pos);
	return n;
}

int xoaArr(int a[], int n, int pos){
	for(int i = pos; i < n; i++){
		a[i] = a[i + 1];
	}
	n--;
	return n;
}

void upDaArr(int a[], int n, int pos, int val){
	for(int i = 0; i < n; i++){
		if(a[i] == a[pos]){
			a[pos] = val;
		}
	}
}
