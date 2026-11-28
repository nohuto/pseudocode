/*
 * XREFs of ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ @ 0x18049B930
 * Callers:
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x18040C7E0 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ @ 0x18049C040 (-_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ.c)
 */

__int64 __fastcall SplashScreen::CSplashScreenConfiguration::GetBackgroundColor(
        SplashScreen::CSplashScreenConfiguration *this)
{
  void *v1; // rdi

  if ( !this->_backgroundColorLoaded )
    SplashScreen::CSplashScreenConfiguration::_LoadBackgroundColor(this);
  if ( !this->_backgroundColorSet )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147023728);
    wil::details::in1diag3::_Throw_Hr(
      v1,
      0x40u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      -2147023728);
    __debugbreak();
  }
  return this->_backgroundColor;
}
