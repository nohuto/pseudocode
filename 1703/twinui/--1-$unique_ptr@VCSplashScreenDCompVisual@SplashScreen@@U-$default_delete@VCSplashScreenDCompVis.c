/*
 * XREFs of ??1?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@QEAA@XZ @ 0x18038A1F4
 * Callers:
 *     _ComponentUIHostedActivationManager::_ComponentUIHostedActivationManager_::_1_::dtor$13 @ 0x18038A546 (_ComponentUIHostedActivationManager--_ComponentUIHostedActivationManager_--_1_--dtor$13.c)
 *     __lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()_::_1_::dtor$1 @ 0x18038A7E3 (__lambda_f8f4da277c4e3eaa497e0049082f70e8_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x1804D3148 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 */

void __fastcall wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::~unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>(
        wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual> > *this)
{
  SplashScreen::CSplashScreenDCompVisual *Myptr; // rbx

  Myptr = this->_Myptr;
  if ( this->_Myptr )
  {
    SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(this->_Myptr);
    operator delete(Myptr);
  }
}
