/*
 * XREFs of ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1804D3D1C
 * Callers:
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x180446AFC (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x1804485B4 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800304A0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x1804D4250 (-_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x1804D4318 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *appId)
{
  SplashScreen::CSplashScreenConfiguration *v3; // rbx
  HRESULT v4; // eax
  SplashScreen::CSplashScreenConfiguration *v5; // rcx
  SplashScreen::CSplashScreenConfiguration *v6; // rcx
  HKEY__ *RegKeyForInboxApp; // rsi
  const char *v8; // r9
  HKEY obj; // rcx
  HKEY v10; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > packageFamilyName; // [rsp+28h] [rbp-20h] BYREF
  SplashScreen::CSplashScreenConfiguration *retaddr; // [rsp+48h] [rbp+0h]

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
  this->_orientation = ORIENTATION_PREFERENCE_NONE;
  memset(&packageFamilyName, 0, sizeof(packageFamilyName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&packageFamilyName);
  packageFamilyName._cchStringData = -1LL;
  packageFamilyName._cchStringDataCapacity = -1LL;
  v4 = ParseAppUserModelId(appId, &packageFamilyName._pszStringData, 0LL);
  v5 = retaddr;
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x50u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      v4);
  try
  {
    RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp(
                          v5,
                          appId,
                          packageFamilyName._pszStringData);
    if ( !RegKeyForInboxApp )
      RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(
                            v6,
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
      v8);
    v3 = this;
  }
  v10 = v3->_hkeySplashScreen._obj;
  if ( !v10 || SHRegGetDWORD(v10, 0LL, L"Orientation", (unsigned int *)&v3->_orientation) < 0 )
    v3->_orientation = ORIENTATION_PREFERENCE_NONE;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&packageFamilyName);
}
