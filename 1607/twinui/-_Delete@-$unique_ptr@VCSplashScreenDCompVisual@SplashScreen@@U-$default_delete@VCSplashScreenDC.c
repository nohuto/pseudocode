/*
 * XREFs of ?_Delete@?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@AEAAXXZ @ 0x1804726C0
 * Callers:
 *     ??1?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@QEAA@XZ @ 0x18046F678 (--1-$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U-$default_delete@VCSplashScreenDCompVis.c)
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x18046F684 (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 *     _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18046FBB0 (_lambda_f8f4da277c4e3eaa497e0049082f70e8_--operator().c)
 * Callees:
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x18059D460 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 */

void __fastcall wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::_Delete(
        SplashScreen::CSplashScreenDCompVisual **a1)
{
  SplashScreen::CSplashScreenDCompVisual *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(*a1);
    operator delete(v1);
  }
}
