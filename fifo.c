#include <stdio.h>
void main(){
    int i, j, m, n, hit=0, fault=0;
    printf("Enter no. of pages: ");
    scanf("%d", &n);
    printf("Enter no. of frames: ");
    scanf("%d", &m);
    int idx=0, page[n], frame[m];
    for(i=0; i<n; i++){
        printf("Enter value of page %d: ", i);
        scanf("%d", &page[i]);
    }
    for(i=0; i<m; i++){
        frame[i]=-1;
    }
    for(i=0; i<n; i++){
        int found=0;
        for(j=0; j<m; j++){
            if(page[i] == frame[j]){
                found=1;
            }
        }
        if(found){
                hit++;
            }
        else{
                frame[idx] = page[i];
                idx = (idx+1) % m;
                fault++;
            }
    }
    printf("Fault: %d, Hit: %d, Hit Ratio: %.2f, Fault Ratio: %.2f", fault, hit, (float)hit/(hit+fault), (float)fault/(hit+fault));
}
