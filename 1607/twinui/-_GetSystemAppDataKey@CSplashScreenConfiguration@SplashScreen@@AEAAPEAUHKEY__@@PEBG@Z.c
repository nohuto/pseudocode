/*
 * XREFs of ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x1800297DC
 * Callers:
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x180029678 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x18002A024 (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802FEEF0 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1802FEF88 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=6
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2)
{
  const char *v2; // r9
  int Error; // ebx
  WCHAR *v4; // rbx
  const char *v5; // r9
  unsigned __int32 v6; // eax
  wil::details::in1diag3 *v7; // rcx
  HKEY v8; // rdi
  unsigned int phkResult; // [rsp+20h] [rbp-50h]
  HKEY hKey; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v13; // [rsp+48h] [rbp-28h] BYREF
  char v14; // [rsp+50h] [rbp-20h]
  LPCWSTR lpSubKey[2]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v16; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  SplashScreen::CSplashScreenConfiguration *v18; // [rsp+90h] [rbp+20h] BYREF
  HKEY v19; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+38h] BYREF

  v18 = this;
  v12[1] = -2LL;
  v20 = OpenStateExplicit(-4LL, a2);
  if ( !v20 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x60,
      (unsigned int)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
      v2);
LABEL_15:
    Error = ResultFromKnownLastError();
    goto LABEL_4;
  }
  v12[0] = &v20;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v13, v12);
  LODWORD(v18) = 0;
  if ( !(unsigned int)GetSystemAppDataKey(v20, 0LL, 0LL, &v18) )
  {
    Error = 0;
    if ( GetLastError() == 122 )
      goto LABEL_4;
    goto LABEL_15;
  }
  Error = -2147418113;
LABEL_4:
  if ( Error < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6D,
      (unsigned int)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
      (const char *)(unsigned int)Error,
      phkResult);
    std::_Xlength_error("vector<T> too long");
  }
  *(_OWORD *)lpSubKey = 0LL;
  v16 = 0LL;
  if ( (_DWORD)v18 )
    std::vector<unsigned short>::_Reallocate(lpSubKey);
  hKey = 0LL;
  v4 = (WCHAR *)lpSubKey[0];
  if ( !(unsigned int)GetSystemAppDataKey(v20, &hKey, lpSubKey[0], &v18) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x75,
      (unsigned int)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
      v5);
LABEL_19:
    wil::details::in1diag3::_Throw_Win32(
      v7,
      (void *)0x79,
      (unsigned int)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
      (const char *)v6,
      phkResult);
    __debugbreak();
  }
  v19 = 0LL;
  v6 = RegOpenKeyExW(hKey, v4, 0, 0x20019u, &v19);
  v7 = retaddr;
  if ( v6 )
    goto LABEL_19;
  v8 = v19;
  v19 = 0LL;
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v19);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  if ( v4 )
  {
    operator delete(v4);
    *(_OWORD *)lpSubKey = 0LL;
    v16 = 0LL;
  }
  if ( v14 )
  {
    v14 = 0;
    CloseState(*v13);
  }
  return v8;
}
