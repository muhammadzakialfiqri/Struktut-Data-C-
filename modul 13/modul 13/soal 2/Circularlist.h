/* file : circularlist.h
   ADT Circular Linked List data mahasiswa  */
#ifndef CIRCULARLIST_H_INCLUDED
#define CIRCULARLIST_H_INCLUDED

#include <iostream>
#include <string>
#define Nil NULL
using namespace std;

struct mahasiswa {
    string nama;
    string nim;
    char jenis_kelamin;
    float ipk;
};

typedef mahasiswa infotype;
typedef struct ElmList *address;

struct ElmList {
    infotype info;
    address next;
};

struct List {
    address First;
};

/* membuat list kosong, First = Nil */
void createList(List &L);

/* mengembalikan address elemen baru berisi x */
address alokasi(infotype x);

/* mengembalikan memori elemen P ke sistem */
void dealokasi(address &P);

/* menempatkan P di awal list (circular: last->next menunjuk First baru) */
void insertFirst(List &L, address P);

/* menempatkan P sesudah elemen Prec */
void insertAfter(List &L, address Prec, address P);

/* menempatkan P di akhir list */
void insertLast(List &L, address P);

/* melepas elemen pertama, P = elemen yang dilepas */
void deleteFirst(List &L, address &P);

/* melepas elemen sesudah Prec, P = elemen yang dilepas */
void deleteAfter(List &L, address Prec, address &P);

/* melepas elemen terakhir, P = elemen yang dilepas */
void deleteLast(List &L, address &P);

/* mencari elemen berdasarkan nim, Nil jika tidak ada */
address findElm(List L, infotype x);

/* menampilkan seluruh isi list satu putaran */
void printInfo(List L);

#endif