/*
 * XREFs of ?SetImageSize@CBasicSplashScreenLayout@SplashScreen@@UEAAXAEBUSize@Foundation@Windows@@@Z @ 0x1800CF990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SplashScreen::CBasicSplashScreenLayout::SetImageSize(
        SplashScreen::CBasicSplashScreenLayout *this,
        const Windows::Foundation::Size *size)
{
  this->_imageSize = *size;
}
