#include "raylib.h"
#include <iostream>
#include <string>

int main()
{
    Image image = LoadImage("G:/Downlands Opera/Shy Ganyu 4K.png");

    if (image.data == NULL) 
    {
        std::cout << "" << std::endl;
        return 1;
    }

    int newWidth = 100;
    int newHeight = (image.height * newWidth / image.width) * 0.55;

    ImageResize(&image,newWidth, newHeight);

    std::string chars = " .-+#@";

    for (int y = 0; y < image.height; ++y) 
    {
        for (int x = 0; x < image.width; ++x) 
        {
            Color color = GetImageColor(image, x, y);

            float brightness = (color.r + color.g + color.b) / 3.0f;

            int index = (int)(brightness / 255.0f * (chars.length() - 1));

            std::cout << chars[index];
        }

        std::cout << "\n";
    }
    UnloadImage(image);
    std::cin.get();

    return 0;
}