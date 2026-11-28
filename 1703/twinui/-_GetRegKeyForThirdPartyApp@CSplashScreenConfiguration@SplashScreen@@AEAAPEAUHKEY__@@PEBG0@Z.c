/*
 * XREFs of ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x1804D4318
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1804D3D1C (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801FA594 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x1804D441C (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
HKEY__ *__fastcall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *pszAppId,
        const unsigned __int16 *packageFamilyName)
{
  HKEY SystemAppDataKey; // rbx
  unsigned int v5; // eax
  unsigned int v6; // eax
  HKEY__ *v7; // rdi
  HKEY__ *obj; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  CAutoHandle<HKEY__ *> shkeySplashScreen; // [rsp+50h] [rbp+8h] BYREF
  HKEY__ *hkey; // [rsp+68h] [rbp+20h] BYREF

  shkeySplashScreen._obj = (HKEY__ *)this;
  SystemAppDataKey = SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(this, packageFamilyName);
  shkeySplashScreen._obj = 0LL;
  v5 = RegOpenKeyExW(SystemAppDataKey, L"SplashScreen", 0, 0x20019u, &shkeySplashScreen._obj);
  if ( v5 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      0xA2u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)v5);
    __debugbreak();
  }
  v6 = RegOpenKeyExW(shkeySplashScreen._obj, pszAppId, 0, 0x20019u, &hkey);
  if ( v6 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      0xA5u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)v6);
    __debugbreak();
  }
  v7 = hkey;
  obj = shkeySplashScreen._obj;
  shkeySplashScreen._obj = 0LL;
  if ( obj )
    RegCloseKey(obj);
  if ( SystemAppDataKey )
    RegCloseKey(SystemAppDataKey);
  return v7;
}
