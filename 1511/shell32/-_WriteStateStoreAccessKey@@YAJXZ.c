/*
 * XREFs of ?_WriteStateStoreAccessKey@@YAJXZ @ 0x1800CE294
 * Callers:
 *     ?_CreateAppResolverCacheObject@CAppResolver@@AEAAJHPEAPEAVCAppResolverCacheManager@@@Z @ 0x1800F4A74 (-_CreateAppResolverCacheObject@CAppResolver@@AEAAJHPEAPEAVCAppResolverCacheManager@@@Z.c)
 * Callees:
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800A5D98 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     ?_IsSingleSessionPerUserEnabled@@YAJPEA_N@Z @ 0x1800CE568 (-_IsSingleSessionPerUserEnabled@@YAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetOtherSessionsForCurrentUser@@YAJPEAH@Z @ 0x1805957C0 (-_GetOtherSessionsForCurrentUser@@YAJPEAH@Z.c)
 */

__int64 _WriteStateStoreAccessKey(void)
{
  unsigned int v0; // ebx
  unsigned int v1; // edi
  int v2; // esi
  bool v3; // r14
  bool v4; // r15
  int IsSingleSessionPerUserEnabled; // eax
  int OtherSessionsForCurrentUser; // eax
  LSTATUS v7; // eax
  DWORD CurrentProcessId; // eax
  DWORD dwOptions[2]; // [rsp+28h] [rbp-29h]
  REGSAM samDesired[2]; // [rsp+30h] [rbp-21h]
  bool v12; // [rsp+58h] [rbp+7h] BYREF
  int v13; // [rsp+5Ch] [rbp+Bh] BYREF
  HKEY hKey; // [rsp+60h] [rbp+Fh] BYREF
  REGSAM v15; // [rsp+68h] [rbp+17h] BYREF
  wchar_t Buffer[12]; // [rsp+70h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  AppResolverTraceInfo((wchar_t *)L"-ARC: AK: Determine if this process has write access to the state store.");
  v0 = 0;
  if ( !(unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v15) )
  {
    v1 = -2147467259;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x838,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)0x80004005LL,
      4);
    return v1;
  }
  v2 = -1;
  v3 = 1;
  v13 = -1;
  v12 = 1;
  if ( v15 != 7 )
  {
    IsSingleSessionPerUserEnabled = _IsSingleSessionPerUserEnabled(&v12);
    v3 = v12;
    if ( IsSingleSessionPerUserEnabled >= 0 )
    {
      if ( !v12 )
      {
LABEL_9:
        OtherSessionsForCurrentUser = _GetOtherSessionsForCurrentUser(&v13);
        v2 = v13;
        if ( OtherSessionsForCurrentUser >= 0 )
        {
          v4 = v13 == 0;
          goto LABEL_12;
        }
LABEL_11:
        v4 = 1;
        goto LABEL_12;
      }
      v2 = 0;
      v13 = 0;
    }
    if ( v12 )
      goto LABEL_11;
    goto LABEL_9;
  }
  v4 = 0;
LABEL_12:
  v7 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore\\WriteAccess",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  v1 = v7;
  if ( v7 > 0 )
    v1 = (unsigned __int16)v7 | 0x80070000;
  if ( (v1 & 0x80000000) == 0 )
  {
    CurrentProcessId = GetCurrentProcessId();
    _itow_s(CurrentProcessId, Buffer, 0xCuLL, 10);
    LOBYTE(v0) = v4;
    SHRegSetDWORDW(
      -2147483647LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore\\WriteAccess",
      Buffer,
      v0);
    RegCloseKey(hKey);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x85E,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)v1,
      dwOptions[0]);
  }
  samDesired[0] = v15;
  dwOptions[0] = v2;
  AppResolverTraceInfo(
    (wchar_t *)L"-ARC: AK: Result hr=%X fHasWriteAccess=%d fSingleSessionEnabled=%d cOtherSessions=%d sessionType=%d",
    v1,
    v4,
    v3,
    *(_QWORD *)dwOptions,
    *(_QWORD *)samDesired);
  return v1;
}
