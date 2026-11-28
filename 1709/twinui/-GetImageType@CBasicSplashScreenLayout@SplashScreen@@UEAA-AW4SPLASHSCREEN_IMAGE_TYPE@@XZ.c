/*
 * XREFs of ?GetImageType@CBasicSplashScreenLayout@SplashScreen@@UEAA?AW4SPLASHSCREEN_IMAGE_TYPE@@XZ @ 0x18049B450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SplashScreen::CBasicSplashScreenLayout::GetImageType(SplashScreen::CBasicSplashScreenLayout *this)
{
  int v1; // ecx

  v1 = MulDiv((int)this->_size.Width, 100, this->_scaleFactor);
  if ( v1 > 499 )
    return (unsigned int)(v1 > 619) + 1;
  else
    return 0LL;
}
