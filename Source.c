#include <stdio.h>
#include <stdlib.h>

struct cvor {
	int Element;
	struct cvor* Next;
};

int Push(int x, struct cvor* p);
int Pop(struct cvor* p);

int Queue(int x, struct cvor* p);
int Dequeue(struct cvor* p);

int Ispis(struct cvor* p);

int main() {

	struct cvor Head1, Head2;
	Head1.Next = NULL;
	Head2.Next = NULL;
	int broj;

	for (int i = 0; i < 4; i++) {
		broj = rand() % (100 - 10 + 1) + 10;
		printf("%d ", broj);
		Push(broj, &Head1);
	}

	printf("\n");

	for (int i = 0; i < 4; i++) {
		printf("%d\n", Pop(&Head1));
		printf("Stanje nakon Pop: ");
		Ispis(&Head1);
	}

	//----------

	for (int i = 0; i < 4; i++) {
		broj = rand() % (100 - 10 + 1) + 10;
		printf("%d ", broj);
		Queue(broj, &Head2);
	}

	printf("\n");

	for (int i = 0; i < 4; i++) {
		printf("%d\n", Dequeue(&Head2));
		printf("Stanje nakon Dequeue: ");
		Ispis(&Head2);
	}
	

	return 0;
}

int Push(int x, struct cvor* p) {

	struct cvor* q = (struct cvor*)malloc(sizeof(struct cvor));
	if (q == NULL) {
		printf("Greska!");
		return -1;
	}

	q->Element = x;
	q->Next = p->Next;
	p->Next = q;

	return 0;
}

int Pop(struct cvor* p) {

	int broj = p->Next->Element;

	struct cvor* temp = p->Next;
	p->Next = temp->Next;
	free(temp);

	return broj;

}

int Queue(int x, struct cvor* p) {

	struct cvor* q = (struct cvor*)malloc(sizeof(struct cvor));
	if (q == NULL) {
		printf("Greska!");
		return -1;
	}

	q->Element = x;
	q->Next = p->Next;
	p->Next = q;

	return 0;
}

int Dequeue(struct cvor* p) {

	while (p->Next->Next != NULL) {
		p = p->Next;
	}
	
	int broj = p->Next->Element;
	struct cvor* temp = p->Next;
	p->Next = temp->Next;
	free(temp);

	return broj;

}

int Ispis(struct cvor* p) {
	
	while (p->Next != NULL) {
		printf("%d ", p->Next->Element);
		p = p->Next;
	}

	printf("\n");
	return 0;
}
