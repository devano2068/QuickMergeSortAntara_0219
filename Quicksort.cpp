#include <iostream>
using namespace std;

int arr[20]; //Menisialisasi variabel arr bertipe data integer array
int cmp_count = 0; //Menisialisasi variabel cmp_count bertipe data
int mov_count = 0; //Menisialisasi variabel untuk jumlah pergeseran data
int n; //Menisialisasi variabel n untuk panjang element array

void input() //membuat prosedur input
{
    while (true) //looping untuk meminta input panjang element array
    {
        cout << "Masukkan Panjang element array : ";
        cin >> n;

        if (n <= 20) //jika jumlah element kurang dari atau sama dengan
                     //20 looping selesai
        {
            break;
        }
        else //jika panjang element lebih dari 20 permintaan input akan
             //di ulang
        {
            cout << "\nMaksimal panjang array adalah 20";
        }
    }
    cout << "\n----------------------------" << endl; //menampilkan garis
    cout << "\nInputkan Isi element array" << endl;
    cout << "\n----------------------------" << endl;

    for (int i = 0; i < n; i++) //looping untuk mengisi indeks array
    {
        cout << "Array index ke- " << i << " : ";
        cin >> arr[i];
    }
}

void swap(int x, int y) //membuat prosedur swap dengan parameter x,y
                      //bertipe data integer
{
    int temp = arr[x]; //mengisi variabel temporary dengan arr indeks x

    arr[x] = arr[y]; //mengisi arr indeks x dengan arr indeks y
    arr[y] = temp; //mengisi arr indeks y dengan variabel temporary
    mov_count++; //increment variabel mov_count
}

void q_sort(int low, int high) //membuat prosedur q_sort dengan 2 fungsi
                               //parameter low,high bertipe data integer
{
    int temp; //menisialisasi variabel temporary
    int pivot, i, j; //menisialisasi variabel pivot, i, dan j

    if (low >= high) //jika low lebih besar dari high
    {
        return; //untuk mengembalikan nilai
    }

    pivot = arr[low]; //mengisi variabel pivot dengan array indeks ke
                      //low
    i = low + 1; //mengisi variabel i dengan low + 1
    j = high; //mengisi variabel j dengan high

    while (i <= j) //looping perulangan
    {
        //mencari element array yang lebih besar dari pivot
        while ((arr[i] <= pivot) && (i <= high)) //looping selama
                                                 //arr[i] <= pivot dan i <= high
        {
            i++; //increment variabel i
            cmp_count++; //increment variabel cmp_count
        }
        cmp_count++; //increment variabel cmp_count

        //mencari element array yang lebih kecil atau sama dengan pivot
        while ((arr[j] > pivot) && (j >= low))
        {
            j--; //decrement variabel j
            cmp_count++; //increment variabel cmp_count
        }
        cmp_count++; //increment variabel cmp_count

        if (i < j) //apabila nilai indeks i < j
        {
            swap(i, j); //menukar elemen di indeks i dengan elemen di
                       //indeks j
        }
    }

    if (low < j) //jika nilai pada indeks low < j
    {
        swap(low, j); //menukar elemen pivot dengan elemen di indeks j
    }

    q_sort(low, j - 1); //memanggil rekursif prosedur q_sort
                       //untuk mengurutkan sub array sebelah kiri
    q_sort(j + 1, high); //memanggil rekursif prosedur q_sort
                        //untuk mengurutkan sub array sebelah kanan
}

void output() //membuat prosedur output
{
    cout << "\n----------------------------" << endl; //menampilkan garis
    cout << "\nInputkan Isi element array" << endl;
    cout << "\n----------------------------" << endl;

    for (int i = 0; i < n; i++) //looping untuk menampilkan elemen array
                                //yang telah di urutkan
    {
        cout << arr[i] << " ";
    }

    cout << "\nJumlah perbandingan : " << cmp_count << endl; //fungsi
         //menampilkan jumlah perbandingan didalam algoritma
    cout << "\nJumlah pergerakan data : " << mov_count << endl; //fungsi
         //menampilkan jumlah pergerakan data
}

int main()
{
    char ch;

    do
    {
        input(); //memanggil prosedur input
        q_sort(0, n - 1); //memanggil prosedur q_sort
        output(); //memanggil prosedur output
        cout << "\nIngin melanjutkan (y/t) : "; //konfirmasi untuk
             //melanjutkan program/selesai
        cin >> ch;
        if (ch == 't' || ch == 'T') //jika masukan pengguna t atau T
                                    //maka program berhenti
        {
            break;
        }
        system("pause");
        system("cls");
    } while (true);

    return 0;
}