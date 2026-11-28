/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016820
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000B910 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x14000F7B0 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140010940 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140012008 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14001BE50 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14001DAE8 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x1400272D0 (-SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140029518 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x14002AA6C (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?StartUserPresencePolling@CUser@@QEAAXXZ @ 0x14002ADBC (-StartUserPresencePolling@CUser@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C154 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002CB70 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002CCA4 (IsWinStationGetAllUserSessionsPresent.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x14003C1F8 (WPP_SF_S.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003FC40 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140040278 (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14004058C (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x140048C80 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     WPP_SF_SD @ 0x14004BC24 (WPP_SF_SD.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140064814 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

__int64 __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rsi
  unsigned __int16 *v3; // r15
  char v4; // r13
  char v5; // bl
  __int64 GlobalTraceLoggingActivity; // r14
  __int64 v7; // rcx
  CMachine *v8; // rcx
  unsigned __int16 *v9; // rbx
  size_t v10; // rdi
  __int64 v11; // rax
  char v12; // r14
  wchar_t **v13; // r8
  wchar_t *v14; // rbx
  char v15; // di
  unsigned int v16; // r9d
  wchar_t **v17; // r8
  CSession *v18; // r10
  CSession *v19; // rcx
  char v20; // al
  char LastError; // al
  unsigned int started; // eax
  HANDLE hProcess; // rcx
  char *v24; // rax
  _QWORD *v25; // r12
  HANDLE *v26; // rdi
  HANDLE CurrentProcess; // rbx
  HANDLE v28; // rax
  DWORD v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r9
  HANDLE ProcessHeap; // rax
  int v33; // eax
  unsigned int v35; // [rsp+44h] [rbp-C24h] BYREF
  char v36; // [rsp+48h] [rbp-C20h]
  char v37; // [rsp+49h] [rbp-C1Fh]
  bool v38; // [rsp+4Ah] [rbp-C1Eh]
  char v39; // [rsp+4Bh] [rbp-C1Dh]
  __int64 v40; // [rsp+50h] [rbp-C18h]
  char v41; // [rsp+58h] [rbp-C10h]
  int v42; // [rsp+5Ch] [rbp-C0Ch] BYREF
  wchar_t *String; // [rsp+60h] [rbp-C08h] BYREF
  unsigned int v44; // [rsp+68h] [rbp-C00h] BYREF
  int v45; // [rsp+6Ch] [rbp-BFCh] BYREF
  struct _WINLOGON_JOB *v46; // [rsp+70h] [rbp-BF8h] BYREF
  struct _PROCESS_INFORMATION hObject; // [rsp+78h] [rbp-BF0h] BYREF
  struct _StateMachineCallContext *v48; // [rsp+90h] [rbp-BD8h]
  wchar_t *v49; // [rsp+98h] [rbp-BD0h]
  char *v50; // [rsp+A0h] [rbp-BC8h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v51; // [rsp+A8h] [rbp-BC0h]
  struct _STARTUPINFOW v52; // [rsp+B0h] [rbp-BB8h] BYREF
  _BYTE v53[754]; // [rsp+120h] [rbp-B48h] BYREF
  wchar_t String2[959]; // [rsp+412h] [rbp-856h] BYREF
  char v55[32]; // [rsp+B90h] [rbp-D8h] BYREF
  int *v56; // [rsp+BB0h] [rbp-B8h]
  __int64 v57; // [rsp+BB8h] [rbp-B0h]
  unsigned int *v58; // [rsp+BC0h] [rbp-A8h]
  __int64 v59; // [rsp+BC8h] [rbp-A0h]
  unsigned __int16 *v60; // [rsp+BE0h] [rbp-88h] BYREF
  int v61; // [rsp+BE8h] [rbp-80h]
  int v62; // [rsp+BECh] [rbp-7Ch]
  char pData[32]; // [rsp+BF8h] [rbp-70h] BYREF
  int *v64; // [rsp+C18h] [rbp-50h]
  __int64 v65; // [rsp+C20h] [rbp-48h]

  v48 = a1;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 168LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  }
  v51 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v2 = v51;
  v35 = 87;
  v52.cb = 0;
  memset_0(&v52.lpReserved, 0, 0x60uLL);
  memset(&hObject, 0, sizeof(hObject));
  v3 = 0LL;
  String = 0LL;
  v46 = 0LL;
  v36 = 0;
  v4 = 0;
  v5 = 0;
  GlobalTraceLoggingActivity = CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v51);
  v40 = GlobalTraceLoggingActivity;
  if ( (unsigned int)CSession::QueryRemoteSessionType(v7) == 8 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        169LL,
        &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
        *(unsigned int *)(*((_QWORD *)v51 + 2) + 88LL));
      v18 = WPP_GLOBAL_Control;
    }
    v35 = 0;
    goto LABEL_128;
  }
  v44 = 0;
  CMachine::RegQueryDWORD(
    v8,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"EnableSiHostIntegration",
    0,
    (BYTE *)&v44);
  if ( v44 && (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 170LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    }
    WaitForSingleObject(*(HANDLE *)(*((_QWORD *)v2 + 2) + 296LL), 0x7530u);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 171LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    }
    v4 = 1;
    v37 = 1;
  }
  if ( GlobalTraceLoggingActivity
    && hProvider > 5u
    && (qword_1400921D0 & 0x200000000000LL) != 0
    && (qword_1400921D8 & 0x200000000000LL) == qword_1400921D8 )
  {
    v45 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
    v64 = &v45;
    v65 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_14007EE38,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = 1;
  g_fShellStartupReached = 1;
  v35 = CGlobalStore::RegAllocAndQueryWinlogonSZ(*(CGlobalStore **)v2, L"USERINIT", &String);
  v3 = String;
  if ( v35 || !*String )
  {
    if ( String )
      UHHeapFree(&String);
    v3 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    String = v3;
    if ( !v3 )
    {
      v35 = 14;
      v18 = WPP_GLOBAL_Control;
      goto LABEL_128;
    }
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 172LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v3);
  }
  v9 = v3;
  if ( !v3 )
    v9 = (unsigned __int16 *)&unk_14007A45C;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start) )
  {
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( v9[v11] );
    v60 = v9;
    v61 = 2 * v11 + 2;
    v62 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v60);
  }
  else
  {
    v10 = -1LL;
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 172LL) && (g_Diagnostics_Status & 4) == 0 )
  {
    WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
    g_Diagnostics_Status |= 4u;
  }
  GetSystemTimeAsFileTime((LPFILETIME)(*((_QWORD *)v2 + 2) + 64LL));
  v38 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 148LL) == 1;
  v12 = v38;
  if ( !v38 )
  {
    memset_0(v53, 0, 0xA68uLL);
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 1LL, v53, 2664, &v45) && String2[0] )
      {
        do
          ++v10;
        while ( String2[v10] );
        if ( _wcsnicmp(L"rdpinit.exe", String2, v10) )
        {
          v12 = 1;
          v38 = 1;
        }
        else
        {
          v36 = 1;
        }
      }
    }
  }
  v52.cb = 104;
  v52.dwFlags = 1;
  v52.wShowWindow = 2;
  v52.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( !(unsigned __int8)IsWinLogonExtPresent() )
  {
    v52.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter(v48);
  }
  v14 = wcstok(v3, L",", v13);
  v49 = v14;
  v15 = 0;
  while ( 1 )
  {
    if ( !v14 )
    {
      if ( v4 )
        SetShellInformation(v2, 0LL, 0LL);
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Stop) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Stop, 0, 0LL);
      CUser::StartDeferredPostAuthenticationWork(*((CUser **)v2 + 3));
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 180LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
        v18 = WPP_GLOBAL_Control;
      }
      v35 = 0;
      goto LABEL_53;
    }
    while ( iswspace(*v14) )
      v49 = ++v14;
    if ( v12 )
      v16 = 4;
    else
      v16 = 0;
    v35 = CUser::CreateProcessW(*((CUser **)v2 + 3), 0LL, v14, v16, &v52, &hObject, 1);
    if ( v35 )
    {
      if ( v12 || v36 || !*(_DWORD *)(*((_QWORD *)v2 + 3) + 152LL) && GetLastError() != 2 )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
        {
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              173,
              (unsigned int)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
              (_DWORD)v14,
              LastError);
            v18 = WPP_GLOBAL_Control;
          }
          if ( v18 != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v18 + 7) & 0x1000) != 0
            && *((_BYTE *)v18 + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)v18 + 2),
              174,
              (unsigned int)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
              (_DWORD)v14,
              v35);
            v18 = WPP_GLOBAL_Control;
          }
        }
        goto LABEL_53;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            175,
            (unsigned int)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
            (_DWORD)v14,
            v35);
          v19 = WPP_GLOBAL_Control;
        }
        if ( v19 != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v19 + 7) & 0x1000) != 0
          && *((_BYTE *)v19 + 25) >= 2u )
        {
          v20 = GetLastError();
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            176,
            (unsigned int)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
            (_DWORD)v14,
            v20);
        }
      }
      v35 = 0;
    }
    if ( !v12 )
    {
      if ( v4 )
      {
        SetShellInformation(v2, v14, hObject.hProcess);
        v4 = 0;
        v37 = 0;
      }
      CloseHandle(hObject.hProcess);
      CloseHandle(hObject.hThread);
      goto LABEL_44;
    }
    started = StartProcessInJob(&hObject, 0, &v46);
    v35 = started;
    if ( started )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 177LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, started);
        v18 = WPP_GLOBAL_Control;
      }
      goto LABEL_53;
    }
    hProcess = hObject.hProcess;
    if ( hObject.hProcess )
    {
      if ( v4 )
      {
        SetShellInformation(v2, v14, hObject.hProcess);
        v4 = 0;
        v37 = 0;
        hProcess = hObject.hProcess;
      }
      CloseHandle(hProcess);
    }
    if ( hObject.hThread )
      CloseHandle(hObject.hThread);
    if ( !v15 )
      break;
LABEL_44:
    v14 = wcstok(0LL, L",", v17);
    v49 = v14;
  }
  v39 = 1;
  v41 = 1;
  v24 = (char *)WLAlloc(0x28uLL);
  v25 = v24;
  v50 = v24;
  if ( !v24 )
  {
    v35 = 14;
    v18 = WPP_GLOBAL_Control;
    goto LABEL_53;
  }
  v26 = (HANDLE *)(v24 + 16);
  CurrentProcess = GetCurrentProcess();
  v28 = GetCurrentProcess();
  if ( !DuplicateHandle(v28, *((HANDLE *)v46 + 4), CurrentProcess, v26, 0, 0, 2u) )
  {
    v29 = GetLastError();
    v35 = v29;
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v30 = 178LL;
      v31 = v29;
LABEL_118:
      WPP_SF_D(*((_QWORD *)v18 + 2), v30, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v31);
      v18 = WPP_GLOBAL_Control;
      goto LABEL_53;
    }
    goto LABEL_53;
  }
  *v25 = *((_QWORD *)v46 + 3);
  v25[3] = *(_QWORD *)v48;
  v25[1] = 0LL;
  v25[4] = v2;
  TSJobCallback(v25, 1u);
  if ( v25[1] )
  {
    v15 = v39;
    goto LABEL_44;
  }
  v35 = 1610;
  UHHeapFree(&v50);
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v30 = 179LL;
    v31 = v35;
    goto LABEL_118;
  }
LABEL_53:
  GlobalTraceLoggingActivity = v40;
  v5 = 1;
LABEL_128:
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
    v18 = WPP_GLOBAL_Control;
  }
  if ( v5
    && GlobalTraceLoggingActivity
    && hProvider > 5u
    && (qword_1400921D0 & 0x200000000000LL) != 0
    && (qword_1400921D8 & 0x200000000000LL) == qword_1400921D8 )
  {
    v42 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
    v56 = &v42;
    v57 = 4LL;
    v58 = &v35;
    v59 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_14007EDFD,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v55);
    v18 = WPP_GLOBAL_Control;
  }
  if ( v35 )
  {
    if ( v46 )
    {
      TerminateJob(v46, 0x42Bu);
      DeletepJob(&v46, 0);
    }
    return WlStateMachineSetSignal(1LL, 0LL);
  }
  else
  {
    v33 = 13;
    if ( qword_140097430 )
    {
      v33 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140097430);
      v18 = WPP_GLOBAL_Control;
    }
    v35 = v33;
    if ( v18 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v18 + 7) & 0x1000) != 0 && *((_BYTE *)v18 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v18 + 2), 181LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    CUser::StartUserPresencePolling(*((CUser **)v2 + 3));
    return v35;
  }
}
