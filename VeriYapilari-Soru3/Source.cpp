#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct N { struct N* c[26]; bool s; };

struct N* y() {
    struct N* n = (struct N*)malloc(sizeof(struct N));
    n->s = false;
    for (int i = 0; i < 26; i++) n->c[i] = NULL;
    return n;
}

void e(struct N* r, const char* w) {
    while (*w) {
        int i = *w++ - 'a';
        if (!r->c[i]) r->c[i] = y();
        r = r->c[i];
    }
    r->s = true;
}

bool a(struct N* r, const char* w) {
    while (*w) {
        int i = *w++ - 'a';
        if (!r->c[i]) return false;
        r = r->c[i];
    }
    return r && r->s;
}

int main() {
    struct N* r = y();
    e(r, "veri");
    if (a(r, "veri")) printf("Bulundu\n");
    return 0;
}