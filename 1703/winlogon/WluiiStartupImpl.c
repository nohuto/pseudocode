/*
 * XREFs of WluiiStartupImpl @ 0x140021CA0
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 *     WluiDisplayStatus @ 0x140015FB0 (WluiDisplayStatus.c)
 *     WluiiWaitForServer @ 0x140016290 (WluiiWaitForServer.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x140005B98 (WluiiShutdownImpl.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WluiiDestroySharedEvents@@YAXXZ @ 0x140010DE4 (-WluiiDestroySharedEvents@@YAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140020F00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     StringCchPrintfW @ 0x140022190 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 */

__int64 __fastcall WluiiStartupImpl(int a1, void *a2, DWORD *a3)
{
  int v6; // edi
  DWORD CurrentProcessId; // esi
  int v8; // eax
  unsigned int LastError; // ebx
  __int64 dwProcessId; // rcx
  HRESULT v11; // eax
  PCWNF_TYPE_ID TypeId; // [rsp+28h] [rbp-E0h]
  ULONG MaximumStateSize[2]; // [rsp+30h] [rbp-D8h]
  PSECURITY_DESCRIPTOR lpEnvironment; // [rsp+38h] [rbp-D0h]
  ULONG Flags[2]; // [rsp+40h] [rbp-C8h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+68h] [rbp-A0h] BYREF
  RPC_WSTR StringBinding; // [rsp+70h] [rbp-98h] BYREF
  int Buffer; // [rsp+78h] [rbp-90h] BYREF
  DWORD cbSid; // [rsp+7Ch] [rbp-8Ch] BYREF
  DWORD cchReferencedDomainName; // [rsp+80h] [rbp-88h] BYREF
  DWORD cchName; // [rsp+84h] [rbp-84h] BYREF
  _SID_NAME_USE peUse; // [rsp+88h] [rbp-80h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+90h] [rbp-78h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+A8h] [rbp-60h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+C8h] [rbp-40h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+138h] [rbp+30h] BYREF
  RPC_SECURITY_QOS SecurityQOS; // [rsp+140h] [rbp+38h] BYREF
  WCHAR ReferencedDomainName[20]; // [rsp+150h] [rbp+48h] BYREF
  _BYTE pSid[80]; // [rsp+178h] [rbp+70h] BYREF
  wchar_t pszDest[40]; // [rsp+1C8h] [rbp+C0h] BYREF
  WCHAR CommandLine[256]; // [rsp+218h] [rbp+110h] BYREF
  wchar_t ServerPrincName[280]; // [rsp+418h] [rbp+310h] BYREF
  WCHAR Name[264]; // [rsp+648h] [rbp+540h] BYREF

  *a3 = 0;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerStartup_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerStartup_Start, 0, 0LL);
  if ( (a1 & 0x40000000) != 0 )
  {
    v6 = 1;
    CurrentProcessId = GetCurrentProcessId();
  }
  else
  {
    v6 = 0;
    CurrentProcessId = 0;
  }
  StringBinding = 0LL;
  if ( a1 )
  {
    SecurityDescriptor = 0LL;
    StateName = 0LL;
    _wnfState = 0LL;
    EventAttributes.nLength = 24;
    EventAttributes.lpSecurityDescriptor = 0LL;
    EventAttributes.bInheritHandle = 1;
    ServerReadyEvent = CreateEventW(&EventAttributes, 1, 0, 0LL);
    if ( ServerReadyEvent )
    {
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;;3;;;AU)", 1u, &SecurityDescriptor, 0LL) )
      {
        v8 = NtCreateWnfStateName(
               &StateName,
               WnfPersistentStateName,
               WnfDataScopeSystem,
               0,
               0LL,
               4u,
               SecurityDescriptor);
        if ( v8 < 0
          || (v8 = RtlSubscribeWnfStateChangeNotification(
                     &_wnfSubscription,
                     StateName,
                     0,
                     ServerStateChangedWnfCallback,
                     0LL,
                     0LL,
                     0,
                     1u),
              v8 < 0)
          || (Buffer = 1, v8 = RtlPublishWnfStateData(StateName, 0LL, &Buffer, 4u, 0LL), v8 < 0) )
        {
          LastError = RtlNtStatusToDosError(v8);
        }
        else
        {
          LastError = 0;
          _wnfState = StateName;
        }
      }
      else
      {
        LastError = GetLastError();
      }
    }
    else
    {
      LastError = GetLastError();
    }
    if ( SecurityDescriptor )
    {
      LocalFree(SecurityDescriptor);
      SecurityDescriptor = 0LL;
    }
    if ( LastError )
    {
      WluiiDestroySharedEvents();
      goto LABEL_48;
    }
    if ( v6 )
    {
      Flags[0] = _wnfState.Data[1];
      LODWORD(lpEnvironment) = _wnfState.Data[0];
      MaximumStateSize[0] = CurrentProcessId;
      LODWORD(TypeId) = dword_140097C30;
      if ( (int)StringCchPrintfW(
                  (unsigned __int16 *)CommandLine,
                  256LL,
                  L"\"%s\" /flags:0x%lx /state0:0x%lx /state1:0x%lx /testclientprocessid:0x%08x",
                  L"LogonUI.exe",
                  TypeId,
                  *(_QWORD *)MaximumStateSize,
                  lpEnvironment,
                  *(_QWORD *)Flags) >= 0 )
        goto LABEL_18;
    }
    else
    {
      LODWORD(lpEnvironment) = _wnfState.Data[1];
      MaximumStateSize[0] = _wnfState.Data[0];
      LODWORD(TypeId) = dword_140097C30;
      if ( (int)StringCchPrintfW(
                  (unsigned __int16 *)CommandLine,
                  256LL,
                  L"\"%s\" /flags:0x%lx /state0:0x%lx /state1:0x%lx",
                  L"LogonUI.exe",
                  TypeId,
                  *(_QWORD *)MaximumStateSize,
                  lpEnvironment) >= 0 )
      {
LABEL_18:
        memset_0(&StartupInfo, 0, sizeof(StartupInfo));
        StartupInfo.cb = 104;
        StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
        if ( v6 )
          StartupInfo.lpDesktop = 0LL;
        if ( a2 )
        {
          if ( CreateProcessAsUserW(a2, 0LL, CommandLine, 0LL, 0LL, 1, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
          {
LABEL_22:
            hTargetProcessHandle = ProcessInformation.hProcess;
            CloseHandle(ProcessInformation.hThread);
            dwProcessId = ProcessInformation.dwProcessId;
            *a3 = ProcessInformation.dwProcessId;
            RegisterLogonProcess(dwProcessId, 0LL);
            goto LABEL_23;
          }
        }
        else if ( CreateProcessW(0LL, CommandLine, 0LL, 0LL, 1, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
        {
          goto LABEL_22;
        }
        LastError = GetLastError();
        if ( !LastError )
          goto LABEL_35;
LABEL_48:
        WLEventWrite(&WLEvt_WluiServerStartupFailure);
        goto LABEL_35;
      }
    }
    LastError = 122;
    goto LABEL_48;
  }
LABEL_23:
  if ( !v6 )
  {
    CurrentProcessId = NtCurrentPeb()->SessionId;
    if ( CurrentProcessId == RtlGetCurrentServiceSessionId() )
      CurrentProcessId = RtlGetActiveConsoleId();
  }
  v11 = StringCchPrintfW(pszDest, 0x25uLL, L"3BDB59A0-D736-4D44-9074-C1EE%08X", CurrentProcessId);
  if ( v11 < 0 )
  {
    LastError = (unsigned __int16)v11;
    if ( (_WORD)v11 )
      goto LABEL_48;
  }
  LastError = RpcStringBindingComposeW(pszDest, (RPC_WSTR)L"ncalrpc", 0LL, 0LL, 0LL, &StringBinding);
  if ( LastError )
    goto LABEL_48;
  LastError = RpcBindingFromStringBindingW(StringBinding, &Binding);
  if ( LastError )
    goto LABEL_48;
  if ( !v6 )
  {
    ServerPrincName[272] = 0;
    cbSid = 68;
    if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
    {
      cchName = 257;
      cchReferencedDomainName = 16;
      if ( LookupAccountSidLocalW(pSid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
      {
        if ( StringCchPrintfW(ServerPrincName, 0x111uLL, L"%s\\%s", ReferencedDomainName, Name) >= 0 )
        {
          SecurityQOS.Version = 1;
          *(_QWORD *)&SecurityQOS.Capabilities = 1LL;
          SecurityQOS.ImpersonationType = 2;
          while ( 1 )
          {
            LastError = RpcBindingSetAuthInfoExW(Binding, ServerPrincName, 6u, 0xAu, 0LL, 0, &SecurityQOS);
            if ( !LastError )
              break;
            Sleep(0x12Cu);
          }
        }
      }
    }
  }
LABEL_35:
  if ( StringBinding )
    RpcStringFreeW(&StringBinding);
  if ( LastError )
    WluiiShutdownImpl(a1);
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerStartup_Stop) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerStartup_Stop, 0, 0LL);
  return LastError;
}
