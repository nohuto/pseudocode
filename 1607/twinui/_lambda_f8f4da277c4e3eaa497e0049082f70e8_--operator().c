/*
 * XREFs of _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18046FBB0
 * Callers:
 *     ??$ResultFromException@V_lambda_f8f4da277c4e3eaa497e0049082f70e8_@@@wil@@YAJ$$QEAV_lambda_f8f4da277c4e3eaa497e0049082f70e8_@@@Z @ 0x18046F314 (--$ResultFromException@V_lambda_f8f4da277c4e3eaa497e0049082f70e8_@@@wil@@YAJ$$QEAV_lambda_f8f4da.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Delete@?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@AEAAXXZ @ 0x1804726C0 (-_Delete@-$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U-$default_delete@VCSplashScreenDC.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18059D188 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()(__int64 a1)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rax
  __int64 v3; // rdi
  __int64 *v4; // rbx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = (SplashScreen::CSplashScreenDCompVisual *)operator new(0xA8uLL);
  v6 = (__int64)v2;
  if ( v2 )
    v3 = SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
           v2,
           **(const unsigned __int16 ***)(a1 + 8),
           *(struct ID2D1DeviceContext **)(*(_QWORD *)a1 + 344LL),
           **(struct IDCompositionDevice ***)(a1 + 16));
  else
    v3 = 0LL;
  v6 = v3;
  v4 = (__int64 *)(*(_QWORD *)a1 + 336LL);
  if ( v4 != &v6 )
  {
    v6 = 0LL;
    if ( v3 != *v4 )
    {
      wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::_Delete(v4);
      *v4 = v3;
    }
  }
  return wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::_Delete(&v6);
}
