/*
 * XREFs of ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x18049B74C
 * Callers:
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x18040A4D8 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x18040C7E0 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18004FDD0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x18049BC90 (-_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x18049BD58 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *appId)
{
  SplashScreen::CSplashScreenConfiguration *v3; // rbx
  unsigned int *p_orientation; // r14
  HRESULT v5; // eax
  SplashScreen::CSplashScreenConfiguration *v6; // rcx
  SplashScreen::CSplashScreenConfiguration *v7; // rcx
  HKEY__ *RegKeyForInboxApp; // rsi
  const char *v9; // r9
  HKEY obj; // rcx
  HKEY v11; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > packageFamilyName; // [rsp+28h] [rbp-30h] BYREF
  SplashScreen::CSplashScreenConfiguration *retaddr; // [rsp+58h] [rbp+0h]
  ORIENTATION_PREFERENCE *v15; // [rsp+70h] [rbp+18h]

  v3 = this;
  this->__vftable = (SplashScreen::CSplashScreenConfiguration_vtbl *)SplashScreen::CSplashScreenConfiguration::`vftable';
  *(_WORD *)&this->_backgroundColorSet = 0;
  this->_imagePath._Myres = 7LL;
  this->_imagePath._Mysize = 0LL;
  this->_imagePath._Bx._Buf[0] = 0;
  this->_appName._Myres = 7LL;
  this->_appName._Mysize = 0LL;
  this->_appName._Bx._Buf[0] = 0;
  this->_hkeySplashScreen._obj = 0LL;
  p_orientation = (unsigned int *)&this->_orientation;
  v15 = &this->_orientation;
  this->_orientation = ORIENTATION_PREFERENCE_NONE;
  memset(&packageFamilyName, 0, sizeof(packageFamilyName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&packageFamilyName);
  packageFamilyName._cchStringData = -1LL;
  packageFamilyName._cchStringDataCapacity = -1LL;
  v5 = ParseAppUserModelId(appId, (LPVOID *)&packageFamilyName._pszStringData, 0LL);
  v6 = retaddr;
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x50u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      v5);
  try
  {
    RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp(
                          v6,
                          appId,
                          packageFamilyName._pszStringData);
    if ( !RegKeyForInboxApp )
      RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(
                            v7,
                            appId,
                            packageFamilyName._pszStringData);
    obj = v3->_hkeySplashScreen._obj;
    v3->_hkeySplashScreen._obj = 0LL;
    if ( obj )
      RegCloseKey(obj);
    v3->_hkeySplashScreen._obj = RegKeyForInboxApp;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x57u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      v9);
    v3 = this;
    p_orientation = (unsigned int *)v15;
  }
  v11 = v3->_hkeySplashScreen._obj;
  if ( !v11 || SHRegGetDWORD(v11, 0LL, L"Orientation", p_orientation) < 0 )
    v3->_orientation = ORIENTATION_PREFERENCE_NONE;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&packageFamilyName);
}
