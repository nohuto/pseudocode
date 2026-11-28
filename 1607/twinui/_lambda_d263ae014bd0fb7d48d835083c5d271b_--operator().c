/*
 * XREFs of _lambda_d263ae014bd0fb7d48d835083c5d271b_::operator() @ 0x18051C44C
 * Callers:
 *     ??$ResultFromException@V_lambda_d263ae014bd0fb7d48d835083c5d271b_@@@wil@@YAJ$$QEAV_lambda_d263ae014bd0fb7d48d835083c5d271b_@@@Z @ 0x18051C400 (--$ResultFromException@V_lambda_d263ae014bd0fb7d48d835083c5d271b_@@@wil@@YAJ$$QEAV_lambda_d263ae.c)
 * Callees:
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ @ 0x180029530 (-GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ.c)
 *     ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ @ 0x180029A2C (--1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x180029A7C (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180193110 (-IsHighContrast@@YAHXZ.c)
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x18019FAA4 (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x1801A2998 (-_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_d263ae014bd0fb7d48d835083c5d271b_::operator()(__int64 a1)
{
  int *v2; // rax
  const unsigned __int16 *ImagePath; // rax
  int v4; // eax
  unsigned int BackgroundColor; // ebx
  HBITMAP v6; // [rsp+28h] [rbp-49h] BYREF
  _DWORD v7[4]; // [rsp+30h] [rbp-41h] BYREF
  __int64 v8; // [rsp+40h] [rbp-31h]
  _BYTE v9[112]; // [rsp+48h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v8 = -2LL;
  SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
    (SplashScreen::CSplashScreenConfiguration *)v9,
    **(const unsigned __int16 ***)a1);
  v6 = 0LL;
  v7[0] = 0;
  v7[1] = 0;
  v2 = *(int **)(a1 + 8);
  *(float *)&v7[2] = (float)*v2;
  *(float *)&v7[3] = (float)(300 * *v2 / 620);
  ImagePath = SplashScreen::CSplashScreenConfiguration::_GetImagePath((SplashScreen::CSplashScreenConfiguration *)v9);
  v4 = LoadSplashScreenImageForRect(ImagePath, (const struct Windows::Foundation::Rect *)v7, &v6);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x95,
      (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  BackgroundColor = SplashScreen::CSplashScreenConfiguration::GetBackgroundColor((SplashScreen::CSplashScreenConfiguration *)v9);
  if ( (unsigned int)IsHighContrast() )
    BackgroundColor = GetSysColor(5) | 0xFF000000;
  DwmpSetImmersiveIconic(**(_QWORD **)(a1 + 16), v6, BackgroundColor, **(unsigned int **)(a1 + 8));
  CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v6);
  SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration((SplashScreen::CSplashScreenConfiguration *)v9);
}
