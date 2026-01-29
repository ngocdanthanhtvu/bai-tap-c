#include<stdio.h>
struct SINH_VIEN{
	char mssv[10];
	char hoten[30];
	int namsinh;
	float diem;
	char malop[10];
};
typedef struct SINH_VIEN SV;

void nhapSV(SV *a);//Truyen tham bien
void xuatSV(SV a);//Truyen tham tri
void nhapDSSV(SV a[], int n);
void xuatDSSV(SV a[], int n);
int main()
{
	SV a[10];	
	int n = 2;
	FILE *fp;
	
	//Doc du lieu tu file dua vao mang a
	fp = fopen("dssv.out","rb");

	if(fp!=NULL)
	{
		//1. Doc du lieu
		fread(a,sizeof(SV),n,fp);//Doc thu tu tu phai sang trai
		//2. Dong file
		fclose(fp);
	}
	else
	{
		printf("\nLoi mo fil cung oi");
	}

	printf("\nDanh sach vien vua doc duoc la: ");
	printf("\nMSSV\t\t\tHo ten\n");
	xuatDSSV(a,n);
	return 0;
}
//Ham nhap n sinh vien
void nhapDSSV(SV a[], int n)
{
	int i = 0;
	while(i<=n-1)
	{
		//Thao tac tren a[i]
		printf("\nNhap sinh vien tai vi tri %d: \n", i);
		nhapSV(&a[i]);
		i++;
	}
}

//Ham xuat n sinh vien
void xuatDSSV(SV a[], int n)
{
	int i = 0;
	while(i<=n-1)
	{
		//Thao tac tren a[i]
		xuatSV(a[i]);
		i++;
	}
}


//Xuat thong tin 1 sinh vien
void xuatSV(SV a)
{
	printf("\n%s\t%s", a.mssv, a.hoten);
}


//Ham nhap thong tin 1 sinh vien
void nhapSV(SV *a)
{
	printf("\nHay nhap ma so sinh vien: ");
	fflush(stdin);
	scanf("%s", a->mssv);
	
	printf("\nHay nhap ho ten: ");
	fflush(stdin);
	gets(a->hoten);
}
