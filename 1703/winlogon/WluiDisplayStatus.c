/*
 * XREFs of WluiDisplayStatus @ 0x140015FB0
 * Callers:
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140015F40 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x140005B98 (WluiiShutdownImpl.c)
 *     WluiiStartupImpl @ 0x140021CA0 (WluiiStartupImpl.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 */

CLIENT_CALL_RETURN __fastcall WluiDisplayStatus(__int64 a1, int a2, unsigned int a3)
{
  int v6; // ebx
  ULONG SessionId; // r14d
  CLIENT_CALL_RETURN result; // rax
  unsigned int v9; // r14d
  HANDLE v10; // rcx
  LPDWORD lpcbData; // [rsp+28h] [rbp-170h]
  DWORD cbData; // [rsp+30h] [rbp-168h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-164h] BYREF
  unsigned int Pointer; // [rsp+38h] [rbp-160h]
  HKEY hKey; // [rsp+40h] [rbp-158h] BYREF
  DWORD Type; // [rsp+48h] [rbp-150h] BYREF
  _BYTE v17[4]; // [rsp+4Ch] [rbp-14Ch] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-148h] BYREF
  char v19; // [rsp+16Ah] [rbp-2Eh]

  if ( s_VerbosityLevel == -1 )
  {
    memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
    s_VerbosityLevel = 64;
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) && v19 == 1 )
    {
      v9 = 16;
      s_VerbosityLevel = 16;
    }
    else
    {
      v9 = 16;
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"UIVerbosityLevel", 0LL, &Type, Data, &cbData) )
        s_VerbosityLevel = *(_DWORD *)Data;
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"VerboseStatus", 0LL, &Type, Data, &cbData) )
      {
        if ( *(_DWORD *)Data )
          v9 = 64;
        s_VerbosityLevel = v9;
      }
      RegCloseKey(hKey);
    }
  }
  if ( a3 > s_VerbosityLevel )
    return 0LL;
  Pointer = 21;
  EnterCriticalSection(&stru_140097308);
  v6 = 0;
  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400969E8 && SessionId != RtlGetCurrentServiceSessionId() )
  {
    if ( Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258 )
    {
LABEL_8:
      v6 = 1;
      goto LABEL_9;
    }
    WluiiShutdownImpl(1);
  }
  v10 = ServerReadyEvent;
  if ( ServerReadyEvent )
    goto LABEL_34;
  if ( SessionId )
  {
    if ( (unsigned int)WluiiStartupImpl(1LL, phNewToken, v17) )
      goto LABEL_37;
LABEL_33:
    v10 = ServerReadyEvent;
    goto LABEL_34;
  }
  if ( !Binding )
  {
    if ( (unsigned int)WluiiStartupImpl(0LL, phNewToken, v17) )
      goto LABEL_37;
    goto LABEL_33;
  }
LABEL_34:
  if ( !SessionId || v10 && !WaitForSingleObject(v10, 0xEA60u) )
  {
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_1400969E8 = 1;
    goto LABEL_8;
  }
LABEL_37:
  WluiiShutdownImpl(1);
LABEL_9:
  LeaveCriticalSection(&stru_140097308);
  if ( v6 )
  {
    LODWORD(lpcbData) = a2;
    result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 7u, 0LL, Binding, a1, lpcbData).Pointer;
    hKey = (HKEY)result.Simple;
    Pointer = (unsigned int)result.Pointer;
  }
  else
  {
    return (CLIENT_CALL_RETURN)Pointer;
  }
  return result;
}
