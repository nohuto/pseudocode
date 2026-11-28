/*
 * XREFs of ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x1804D441C
 * Callers:
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x1804D4318 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 * Callees:
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801FA544 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801FA594 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1804D4740 (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
HKEY__ *__fastcall SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *packageFamilyName)
{
  const char *v2; // r9
  HRESULT Error; // ebx
  wchar_t *Myfirst; // rbx
  const char *v5; // r9
  unsigned int v6; // eax
  HKEY__ *obj; // rdi
  HKEY__ *v8; // rcx
  void *hState; // [rsp+30h] [rbp-40h] BYREF
  SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> exitFunctor; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h]
  wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > closeState; // [rsp+48h] [rbp-28h] BYREF
  std::vector<unsigned short> subKeyName; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  SplashScreen::CSplashScreenConfiguration *cch; // [rsp+90h] [rbp+20h] BYREF
  CAutoHandle<HKEY__ *> hkeySystemAppData; // [rsp+A0h] [rbp+30h] BYREF
  CAutoHandle<HKEY__ *> hkeyPackageRoot; // [rsp+A8h] [rbp+38h] BYREF

  cch = this;
  v12 = -2LL;
  hState = (void *)OpenStateExplicit(-4LL, packageFamilyName);
  if ( !hState )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      0x60u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      v2);
    __debugbreak();
  }
  exitFunctor.hState = &hState;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(&closeState, &exitFunctor);
  LODWORD(cch) = 0;
  if ( (unsigned int)GetSystemAppDataKey(hState, 0LL, 0LL, &cch) )
  {
    Error = -2147418113;
  }
  else
  {
    Error = 0;
    if ( GetLastError() != 122 )
      Error = ResultFromKnownLastError();
  }
  if ( Error < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x6Du,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      Error);
    __debugbreak();
  }
  memset(&subKeyName, 0, sizeof(subKeyName));
  if ( (_DWORD)cch )
    std::vector<unsigned short>::_Reallocate(&subKeyName, (unsigned int)cch);
  hkeyPackageRoot._obj = 0LL;
  Myfirst = subKeyName._Myfirst;
  if ( !(unsigned int)GetSystemAppDataKey(hState, &hkeyPackageRoot, subKeyName._Myfirst, &cch) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      0x75u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      v5);
    __debugbreak();
  }
  hkeySystemAppData._obj = 0LL;
  v6 = RegOpenKeyExW(hkeyPackageRoot._obj, Myfirst, 0, 0x20019u, &hkeySystemAppData._obj);
  if ( v6 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      0x79u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)v6);
    __debugbreak();
  }
  obj = hkeySystemAppData._obj;
  hkeySystemAppData._obj = 0LL;
  v8 = hkeyPackageRoot._obj;
  hkeyPackageRoot._obj = 0LL;
  if ( v8 )
    RegCloseKey(v8);
  if ( Myfirst )
  {
    operator delete(Myfirst);
    memset(&subKeyName, 0, sizeof(subKeyName));
  }
  if ( closeState.m_shouldRun )
  {
    closeState.m_shouldRun = 0;
    CloseState(*closeState.m_exitFunctor.hState);
  }
  return obj;
}
