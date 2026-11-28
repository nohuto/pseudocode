/*
 * XREFs of _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x1804485B4
 * Callers:
 *     wil::ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___ @ 0x180448570 (wil--ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x1800FBA50 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ @ 0x180446E98 (--1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ.c)
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x180448798 (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1804D3D1C (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ @ 0x1804D3EF0 (-GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ.c)
 *     ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x1804D411C (-_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_39f21a691833c7decb250beae2b680cb_::operator()(__int64 a1)
{
  int *v2; // rax
  const wchar_t *ImagePath; // rax
  HRESULT SplashScreenImageForRect; // eax
  DWORD BackgroundColor; // ebx
  __int64 v6; // r8
  void *v7; // rbx
  Windows::Foundation::Rect rc; // [rsp+28h] [rbp-49h] BYREF
  float v9; // [rsp+38h] [rbp-39h]
  float v10; // [rsp+3Ch] [rbp-35h]
  SplashScreen::CSplashScreenConfiguration splashScreenConfiguration; // [rsp+40h] [rbp-31h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  splashScreenConfiguration.__vftable = (SplashScreen::CSplashScreenConfiguration_vtbl *)-2LL;
  SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
    (SplashScreen::CSplashScreenConfiguration *)&splashScreenConfiguration._backgroundColorSet,
    **(const unsigned __int16 ***)a1);
  *(_QWORD *)&rc.X = 0LL;
  rc.Width = 0.0;
  rc.Height = 0.0;
  v2 = *(int **)(a1 + 8);
  v9 = (float)*v2;
  v10 = (float)(300 * *v2 / 620);
  ImagePath = SplashScreen::CSplashScreenConfiguration::_GetImagePath((SplashScreen::CSplashScreenConfiguration *)&splashScreenConfiguration._backgroundColorSet);
  SplashScreenImageForRect = LoadSplashScreenImageForRect(
                               ImagePath,
                               (Windows::Foundation::Rect *)&rc.Width,
                               (HBITMAP__ **)&rc);
  if ( SplashScreenImageForRect < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x95u,
      "shell\\twinui\\splashscreen\\immersivesplash.cpp",
      SplashScreenImageForRect);
    __debugbreak();
  }
  BackgroundColor = SplashScreen::CSplashScreenConfiguration::GetBackgroundColor((SplashScreen::CSplashScreenConfiguration *)&splashScreenConfiguration._backgroundColorSet);
  if ( (unsigned int)IsHighContrast() )
    BackgroundColor = GetSysColor(5) | 0xFF000000;
  v6 = BackgroundColor;
  v7 = *(void **)&rc.X;
  DwmpSetImmersiveIconic(**(_QWORD **)(a1 + 16), *(_QWORD *)&rc.X, v6, **(unsigned int **)(a1 + 8));
  *(_QWORD *)&rc.X = 0LL;
  if ( v7 )
    DeleteObject(v7);
  SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration((SplashScreen::CSplashScreenConfiguration *)&splashScreenConfiguration._backgroundColorSet);
}
