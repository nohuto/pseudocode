/*
 * XREFs of _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18038A70C
 * Callers:
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x180389EC0 (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x1804D2E64 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x1804D3148 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()(__int64 a1)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rax
  SplashScreen::CSplashScreenDCompVisual *v3; // rax
  SplashScreen::CSplashScreenDCompVisual *v4; // rbp
  SplashScreen::CSplashScreenDCompVisual *v5; // rbx
  SplashScreen::CSplashScreenDCompVisual **v6; // rdi
  SplashScreen::CSplashScreenDCompVisual *v7; // rsi
  SplashScreen::CSplashScreenDCompVisual *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = (SplashScreen::CSplashScreenDCompVisual *)operator new(0xA8uLL);
  v8 = v2;
  if ( v2 )
  {
    SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
      v2,
      **(const unsigned __int16 ***)(a1 + 8),
      *(ID2D1DeviceContext **)(*(_QWORD *)a1 + 320LL),
      **(IDCompositionDevice ***)(a1 + 16));
    v4 = v3;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = v4;
  v8 = v4;
  v6 = (SplashScreen::CSplashScreenDCompVisual **)(*(_QWORD *)a1 + 312LL);
  if ( v6 != &v8 )
  {
    v5 = 0LL;
    v8 = 0LL;
    v7 = *v6;
    if ( v4 != *v6 )
    {
      if ( v7 )
      {
        SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(*v6);
        operator delete(v7);
      }
      *v6 = v4;
    }
  }
  if ( v5 )
  {
    SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(v5);
    operator delete(v5);
  }
}
