#ifndef IMAGELOADER_H
#define IMAGELOADER_H


#include "ImageLoader_global.h"


#include <string>
#include <SDL_image.h>

using namespace  std;

const string IMAGES = "/home/paul/workspace/GLFrameWork/images/system/";

const string IMG_ERROR = IMAGES + "errorAlpha.png";

class IMAGELOADER_EXPORT ImageLoader
{
public:
    ImageLoader();
    ImageLoader(string path);
    ~ImageLoader();
    static SDL_Surface * getSurface(string  path);

private:
    string _Path;
    static SDL_Surface * loadStandardSurface();  // loads a "error" image to avoid crash in opengl

};

#endif // IMAGELOADER_H
