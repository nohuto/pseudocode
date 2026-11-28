/*
 * XREFs of ??_ECSplashScreen@@UEAAPEAXI@Z @ 0x1800B6A10
 * Callers:
 *     ?InternalRelease@?$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3D84 (-InternalRelease@-$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??1CSplashScreen@@UEAA@XZ @ 0x1800B6934 (--1CSplashScreen@@UEAA@XZ.c)
 */

CSplashScreen *__fastcall CSplashScreen::`vector deleting destructor'(CSplashScreen *this, char a2)
{
  CSplashScreen::~CSplashScreen(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
