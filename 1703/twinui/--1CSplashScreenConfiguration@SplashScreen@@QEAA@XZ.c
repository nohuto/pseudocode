/*
 * XREFs of ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ @ 0x180446E98
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ @ 0x180447AB0 (-_Destroy@-$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ.c)
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x1804485B4 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 *     __lambda_39f21a691833c7decb250beae2b680cb_::operator()_::_1_::dtor$0 @ 0x1804486EE (__lambda_39f21a691833c7decb250beae2b680cb_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY__ *obj; // rcx
  CAutoHandle<HKEY__ *> *p_hkeySplashScreen; // [rsp+48h] [rbp+10h]

  p_hkeySplashScreen = &this->_hkeySplashScreen;
  obj = this->_hkeySplashScreen._obj;
  p_hkeySplashScreen->_obj = 0LL;
  if ( obj )
    RegCloseKey(obj);
  std::wstring::_Tidy(&this->_appName, 1, 0LL);
  std::wstring::_Tidy(&this->_imagePath, 1, 0LL);
}
