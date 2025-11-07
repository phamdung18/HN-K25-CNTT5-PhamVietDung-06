#include <stdio.h>

int main (){
	int n = 0;
	int a[100];
	int choice;
	int flag = 0;
	do {
		printf ("\n--------------------MENU--------------------\n");
		printf ("1. Nhap so luong phan tu va gia tri tung phan tu cho mang.\n");
		printf ("2. In ra gia tri cac phan tu trong mang.\n");
		printf ("3. Tinh tong cua tat ca so am va so duong o trong mang.\n");
		printf ("4. In ra cac phan tu chia het cho 3 o trong mang.\n");
		printf ("5. Them moi mot phan tu vao vi tri cu the.\n");
		printf ("6. Xoa phan tu tai mot vi tri cu the.\n");
		printf ("7. Sap xep mang theo thu tu giam dan.\n");
		printf ("8. Kiem tra su ton tai cua phan tu trong mang.\n");
		printf ("9. In ra cac phan tu nam trong khoang [a,b].\n");
		printf ("10. Dao nguoc vi tri cac phan tu trong mang.\n");
		printf ("0. Thoat chuong trinh.\n");
		printf ("Nhap lua chon: ");
		scanf ("%d", &choice);
		
		switch (choice){
			case 1: {
				printf ("Nhap so phan tu trong mang: ");
				scanf ("%d", &n);
				for (int i = 0 ; i < n ; i ++){
					printf ("a [%d] = ", i);
					scanf ("%d", &a[i]);
				}
				break;
			}
			case 2: {
				if (n == 0){
					printf ("Mang rong\n");
				} else {
					printf ("Cac phan tu trong mang: ");
					for (int i = 0 ; i < n ; i ++){
						printf ("%d", &a[i]);
					}
					printf ("\n");
				}
				break;
			}
			case 3: {
				int sumOfNegativeNumber = 0 , sumOfPositiveNumber = 0;
				for (int i = 0 ; i < n ; i ++){
					if (a[i] < 0) sumOfNegativeNumber += a[i];
					else sumOfPositiveNumber += a[i];
				}
				printf ("Tong so am = %d\n", sumOfNegativeNumber);
				printf ("Tong so duong = %d\n", sumOfPositiveNumber);
				break;
			}
			case 4: {
				printf ("Cac so chia het cho 3: ");
				for (int i = 0 ; i < n ; i ++)
					if (a[i] % 3 == 0)
						printf (" %d ", a[i]);
				printf ("\n");
				break;
			}
			case 5: {
				int x , k;
				printf ("Nhap vi tri can chen: ");
				scanf ("%d", &k);
				printf ("Nhap gia tri can chen: ");
				scanf ("%d", &x);
				if (k < 0 || k > n){
					printf ("Vi tri khong hop le.\n");
					break;
				}
				for (int i = n ; i > k ; i --)
					a[i] = a[i - 1];
				a[k] = x;
				n ++;
				printf ("Da them thanh cong\n");
				break;
			}
			case 6: {
				int k;
				printf ("Nhap vi tri can xoa: ");
				scanf ("%d", &k);
				if (k < 0 || k >= n) {
					printf ("Vi tri khong hop le.\n");
					scanf ("%d", &k);
				}
				for (int i = k ; i < n - 1 ; i ++)
					a[i] = a[ i + 1];
				n--;
				printf ("Da xoa thanh cong.\n");
				break;
			}
			case 7: {
				if (flag){
					printf ("Moi nhap phan tu truoc (chon 1): ");
				break;
				}
				for (int i=0;i<n-1;i++){
					for (int j=i+1; j<n; j++){
						if (a[i]<a[j]){
							int temp= a[i];
							a[i]=a[j];
							a[j]= temp;
						}
					}
				}
				printf ("Mang sau khi sap xep la: ");
				for (int i=0; i<n; i++){
					printf ("%d", &a[i]);
				}
				break;
			}
			case 8: {
				int x , found = 0;
				printf ("Nhap gia tri can tim: ");
				scanf ("%d", &x);
				for (int i = 0 ; i < n ; i ++){
					if (a[i] == x){
						printf ("Tim thay %d tai vi tri %d\n");
						found = 1;
					}
				}
				if (!found) printf ("Khong tim thay\n");
				break;
			}
			case 9:{
				break;
			}
			case 10: {
				for (int i=0; i<n/2 ; i++){
					int t = a[i];
					a[i] = a[n-i-1];
					a[n-i-1] = t;
				}
				printf ("Mang sau khi dao nguoc: ");
				for (int i = 0 ; i < n ; i ++)
					printf ("%d", a[i]);
				printf ("\n");
				break;
			}
			case 0:
				printf("Thoat chuong trinh.\n");
				break;
			default:
				printf ("Lua chon khong hop le.\n");
		}
	} while (choice != 0);
	
	return 0;
}
