#include "imageloader.h"

ImageLoader::ImageLoader(){
    _Path = IMG_ERROR.c_str();
}

ImageLoader::ImageLoader(string path)
{
    _Path = path;

}

ImageLoader::~ImageLoader(){}

SDL_Surface * ImageLoader::getSurface(string  path){

    SDL_Surface * surf = IMG_Load( path.c_str() );
    if ( surf ) {
        return surf;
    }
    else {
        surf = loadStandardSurface();
        return  surf;
    }

}

SDL_Surface * ImageLoader::loadStandardSurface(){

    return IMG_Load(IMG_ERROR.c_str());
}
