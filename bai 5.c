#include <stdio.h>


struct product {
	char name[50];
	float price;
	int quantity;
};


int main(){
	struct product products[5];
	float totalValue = 0;
	
	for(int i = 0; i < 5; i++){
		printf("San pham thu %d:\n", i + 1);
		
		fflush(stdin);
		printf("Nhap ten san pham: ");
		fgets(products[i].name, sizeof(products[i].name), stdin);
		printf("nhap gia san pham: ");
		scanf("%f", &products[i].price);
		printf("nhap so luong: ");
		scanf("%d", &products[i].quantity);
		
		totalValue += products[i].price * products[i].quantity;
		
	
	
	
	
	printf("Tong gia tri san pham la: %.2f\n", totalValue);

}



}