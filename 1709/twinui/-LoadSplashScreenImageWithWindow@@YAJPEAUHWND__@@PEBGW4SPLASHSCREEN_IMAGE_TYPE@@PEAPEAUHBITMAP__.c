/*
 * XREFs of ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x18040CBB8
 * Callers:
 *     wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___ @ 0x18040A2AC (wil--ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___.c)
 * Callees:
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x18040C9C8 (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x18049B490 (-GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA-AURect@Foundation@Windows@.c)
 */

__int64 __fastcall LoadSplashScreenImageWithWindow(
        HWND__ *hwndHost,
        _MCGEN_TRACE_CONTEXT *pszImagePath,
        SPLASHSCREEN_IMAGE_TYPE type,
        HBITMAP__ **phbm)
{
  __m128 v7; // xmm1
  const Windows::Foundation::Rect *PhysicalImageLocation; // rax
  Windows::Foundation::Rect result; // [rsp+28h] [rbp-38h] BYREF
  SplashScreen::CBasicSplashScreenLayout basicLayout; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+20h] BYREF

  v12 = 100;
  GetScaleFactorForWindow(hwndHost, &v12);
  if ( type )
  {
    if ( type == SSIT_MEDIUM )
      v7 = (__m128)LODWORD(FLOAT_619_0);
    else
      v7 = (__m128)LODWORD(FLOAT_620_0);
  }
  else
  {
    v7 = (__m128)LODWORD(FLOAT_499_0);
  }
  basicLayout.__vftable = (SplashScreen::CBasicSplashScreenLayout_vtbl *)SplashScreen::CBasicSplashScreenLayout::`vftable';
  *(_QWORD *)&result.X = 0LL;
  basicLayout._imageSize = 0LL;
  basicLayout._size = (Windows::Foundation::Size)_mm_unpacklo_ps(v7, (__m128)LODWORD(FLOAT_300_0)).m128_u64[0];
  basicLayout._scaleFactor = v12;
  PhysicalImageLocation = SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(&basicLayout, &result);
  return LoadSplashScreenImageForRect(pszImagePath, PhysicalImageLocation, phbm);
}
