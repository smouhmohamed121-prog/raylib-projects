#include <raylib.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
// start at 22:22
#define LINES 41 
#define COLUMNS 100 
int main(void){

    FILE *file = fopen("arch.txt","r");
    if (file == NULL){
        printf("Failed to open the file");
        exit(EXIT_FAILURE); 
    }
    char art[LINES][COLUMNS];
    int line_count = 0;
    while ( line_count <LINES && fgets(art[line_count],COLUMNS,file) != NULL){
        art[line_count][strcspn(art[line_count],"\r\n")] = '\0';
        line_count++;
    }
    fclose(file);
    for(int i=0;i<line_count;i++){
            printf("%s\n",art[i]);
    }
    
    
    const int width = 700; //x
    const int height = 500; //y 
    const char *title = "Arch art";
    const int font_size = 20;
    InitWindow(width,height,title);

    Font font = LoadFont("NovaMono-Regular.ttf");
    
    float max_line_width = 0.0f;
    for (int i = 0 ;i <line_count;i++){
        Vector2 size = MeasureTextEx(font,art[i],font_size,0.0f);
        if (max_line_width < size.x ){
            max_line_width = size.x; 
        }
    }

    float start_x = ((float)width - max_line_width) / 2.0f;
    float line_step = 10.0f;
    float total_height = (line_count > 0) ? (line_count * line_step - 1.0f) : 0.0f;
    float start_y = ((float)height - total_height) / 2.0f;
    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(BLACK);
        float y =start_y;
        for(int i=0;i<line_count;i++){
//            DrawText(art[i],30,y,font_size,SKYBLUE);
            DrawTextEx(font,art[i],(Vector2){start_x,y},(float)font_size,0.0,GOLD);
            y += 10;
        }
        EndDrawing();
    }
    UnloadFont(font);
    CloseWindow();
    
return 0;}