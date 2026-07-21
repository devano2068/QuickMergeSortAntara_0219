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