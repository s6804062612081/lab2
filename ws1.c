#include <stdio.h>

int main() {
    int a,b,c,d;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    int eh = (a>b)? a : b;
    int fh = (c>d)? c : d;
    int el = (a<b)? a : b;
    int fl = (c<d)? c : d;
    int gl = (el>fl)? el:fl;
    int gh = (eh>fh)? eh : fh;
    int ghl = (eh<fh)? eh : fh;
    int gl2 = (gl>ghl)? gl : ghl;
    int gg = (gh>gl2)? printf("%d",gl2):printf("%d",gh);
    return 0;
}