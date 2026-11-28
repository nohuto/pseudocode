/*
 * XREFs of ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x180029678
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x180029A7C (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x1800297DC (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1802FEF88 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(
        SplashScreen::CSplashScreenConfiguration *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // eax
  HKEY v6; // rbx
  unsigned int phkResult; // [rsp+20h] [rbp-28h]
  unsigned int phkResulta; // [rsp+20h] [rbp-28h]
  HKEY v10[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  HKEY v13; // [rsp+68h] [rbp+20h] BYREF

  hKey = (HKEY)this;
  v10[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v10[0] = SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(this, a3);
  hKey = 0LL;
  v4 = RegOpenKeyExW(v10[0], L"SplashScreen", 0, 0x20019u, &hKey);
  if ( v4 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0xA2,
      (unsigned int)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
      (const char *)v4,
      phkResult);
    __debugbreak();
  }
  v5 = RegOpenKeyExW(hKey, a2, 0, 0x20019u, &v13);
  if ( v5 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
      (const char *)v5,
      phkResulta);
    __debugbreak();
  }
  v6 = v13;
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(v10);
  return v6;
}
