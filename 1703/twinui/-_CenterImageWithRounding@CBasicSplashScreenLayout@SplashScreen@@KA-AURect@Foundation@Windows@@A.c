/*
 * XREFs of ?_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA?AURect@Foundation@Windows@@AEBUSize@45@AEBU345@@Z @ 0x1804D3BCC
 * Callers:
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x1804D3A60 (-GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA-AURect@Foundation@Windows@.c)
 * Callees:
 *     <none>
 */

Windows::Foundation::Rect *__fastcall SplashScreen::CBasicSplashScreenLayout::_CenterImageWithRounding(
        Windows::Foundation::Rect *result,
        const Windows::Foundation::Size *sizeOuter,
        const Windows::Foundation::Rect *imageRect)
{
  float Width; // xmm4_4
  float Height; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm0_4

  Width = imageRect->Width;
  Height = imageRect->Height;
  v5 = sizeOuter->Height;
  *result = *imageRect;
  v6 = sizeOuter->Width;
  if ( Width < sizeOuter->Width )
  {
    result->Width = Width;
    result->X = (float)(5 * (int)(float)((float)((float)((float)(v6 - Width) * 0.5) / 5.0) + 0.5));
  }
  else
  {
    result->X = 0.0;
    result->Width = v6;
  }
  if ( Height < v5 )
  {
    result->Height = Height;
    result->Y = (float)(5 * (int)(float)((float)((float)((float)(v5 - Height) * 0.5) / 5.0) + 0.5));
  }
  else
  {
    result->Y = 0.0;
    result->Height = v5;
  }
  return result;
}
