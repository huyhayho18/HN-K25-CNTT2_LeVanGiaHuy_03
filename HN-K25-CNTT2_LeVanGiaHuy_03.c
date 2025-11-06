
#include <stdio.h>
#include <math.h>
#define MAX 100

int main () {

	int choice, size = 0, array[MAX], i, j, sum = 0, value, pos;
	float avg;
	int flag03 = 0, flag08 = 0, number;
	do {
		printf ("+----------------------------MENU----------------------------+\n");
		printf ("|1. Nhap so luong phan tu va gia tri tung phan tu do cho mang|\n");
		printf ("|2. In ra gia tri cac phan tu trong mang                     |\n");
		printf ("|3. In cac so la so chinh phuong trong mang                  |\n");
		printf ("|4. Tinh va in gia tri trung binh cua cac phan tu trong mang |\n");
		printf ("|5. Them moi mot phan tu vao cuoi mang                       |\n");
		printf ("|6. Xoa ca phan tu tai vi tri cu the                         |\n");
		printf ("|7. Sap xep theo thu tu giam dan(Bubble sort)                |\n");
		printf ("|8. Tim kiem va hien thi vi tri cua 1 phan tu(Linear Search)  |\n");
		printf ("|9. In ra cac phan tu chi xuat hien 1 lan trong mang         |\n");
		printf ("|10.Sap xep mang theo thu tu nguoc lai                       |\n");
		printf ("|11.Thoat chuong trinh                                       |\n");
	    printf ("+------------------------------------------------------------+\n");
	    printf ("Lua chon chuc nang: ");
	    scanf ("%d",&choice);
	    switch (choice) {
	    	case 1:
	    		while (1) {
	    			printf ("Nhap so luong phan tu cua mang: ");
	    			scanf ("%d",&size);
	    			if (size > 0 && size <= MAX) {
	    				for (i = 0; i < size; i++) {
	    					printf ("array[%d] = ",i);
	    					scanf ("%d",&array[i]);
						}
						break;
					} else {
						printf ("Loi so luong phan tu moi ban nhap lai!");
					}
				}
				break;
			case 2:
				if (size == 0) {
					printf ("Moi ban thuc hien chuc nang 1 !");
				break;
				}
				printf ("Cac gia tri trong mang la: ");
				for (i = 0; i < size; i++) {
					printf ("%d ",array[i]);
				}
				printf ("\n");
				break;
			case 3:
			    printf ("Cac so chinh phuong trong mang la:");
				for (i = 0; i < size; i++) {
					number = sqrt(array[i]) ;
					if (pow(number,2) == array[i]) {
						printf ("%d ",array[i]);
						flag03 = 1;
					}
				}
				if (flag03 == 0) {
					printf ("Mang khong co so chinh phuong");
				}
				printf ("\n");
				break;
			case 4:
			    for (i = 0; i < size; i++) {
			    	sum = sum + array[i];
				}
				avg = (float) sum / size;
				printf ("Gia tri trung binh cua cac phan tu trong mang la: %f\n",avg);
			    break;
			case 5:
				printf ("Nhap gia tri can them: ");
				scanf ("%d",&value);
				for (i = size; i > size + 1; i--) {
					array[i] = array[i-1];
			    }
			    array[size] = value;
			    size++;
			    break;
			case 6:
				printf ("Nhap vi tri can xoa: ");
				scanf ("%d",&pos);
				array[pos] = 0;
				for (i = pos; i < size - 1; i++) {
					array[i] = array[i+1];
				}
				size--;
				break;
			case 7:
		    	if (size == 0) {
		    		printf ("Moi ban nhap mang va gia tri phan tu truoc");
		    		break;
				}
				for (i = 0; i < size - 1; i++) {
					for (j = 0; j < size - 1 - i; j++) {
						if (array[j] < array[j+1]) {
							int temp = array[j];
							array[j] = array[j+1];
							array[j+1] = temp;
						}
					}
				}
				printf ("Mang da duoc sap xep giam dan\n");
				break;
			case 8:
				printf ("Nhap phan tu can tim kiem: ");
				scanf ("%d",&value);
				for (i = 0; i < size; i++) {
					if (array[i] == value) {
						printf ("So %d o vi tri index: %d\n",value,i);
						flag08 = 1;
					}
				}
				if (flag08 != 1) {
						printf ("Khong tim thay so: %d\n",value);
				}
				break;	
			case 9:
				
				break;
			case 10:
				printf ("Mang theo thu tu nguoc lai la: ");
				for (i = size-1; i >= 0; i--) {
					printf ("%d ",array[i]);
				}
				printf ("\n");
				break;
			case 11:
				printf ("Thoat chuong trinh");
				break;
	    }
	} while (choice != 11);

	return 0;
}

