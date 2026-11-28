/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400161E0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1400019B4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x140001A5C (_TlgKeywordOn.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140004320 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400088C0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     SignalManagerSetSignal @ 0x14000A7F0 (SignalManagerSetSignal.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000B854 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x140015C0C (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x1400195AC (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14001F3B0 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400229C0 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140029794 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002A5A4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x140034BD4 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_S @ 0x140037518 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003A9E8 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003AFCC (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003B2B8 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x14003F1A0 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     WPP_SF_SD @ 0x140041530 (WPP_SF_SD.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x14004AD1C (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

__int64 __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v2; // rsi
  unsigned __int16 *v3; // r14
  char v4; // di
  CGlobalStore *v5; // rbx
  __int64 v6; // rbx
  CMachine *v7; // rcx
  unsigned __int16 *v8; // rbx
  size_t v9; // rdi
  __int64 v10; // rax
  char v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  wchar_t **v14; // r8
  wchar_t *v15; // rbx
  char v16; // di
  unsigned int v17; // r9d
  CMachine *v18; // rcx
  int v19; // eax
  wchar_t **v20; // r8
  CMachine *v21; // rcx
  char v22; // al
  CMachine *v23; // rcx
  char LastError; // al
  unsigned int started; // eax
  CMachine *v26; // rcx
  int v27; // eax
  char *v28; // rax
  _QWORD *v29; // r12
  HANDLE *v30; // rdi
  HANDLE CurrentProcess; // rbx
  HANDLE v32; // rax
  DWORD v33; // eax
  CMachine *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r9
  HANDLE ProcessHeap; // rax
  __int64 result; // rax
  char v39; // [rsp+41h] [rbp-C27h]
  unsigned int WinlogonSZ; // [rsp+44h] [rbp-C24h] BYREF
  char v41; // [rsp+48h] [rbp-C20h]
  bool v42; // [rsp+49h] [rbp-C1Fh]
  __int64 v43; // [rsp+50h] [rbp-C18h]
  unsigned int v44; // [rsp+58h] [rbp-C10h] BYREF
  int v45; // [rsp+5Ch] [rbp-C0Ch] BYREF
  wchar_t *String; // [rsp+60h] [rbp-C08h] BYREF
  int v47; // [rsp+68h] [rbp-C00h] BYREF
  char v48; // [rsp+6Ch] [rbp-BFCh]
  struct _WINLOGON_JOB *v49; // [rsp+70h] [rbp-BF8h] BYREF
  unsigned int v50; // [rsp+78h] [rbp-BF0h] BYREF
  struct _PROCESS_INFORMATION hObject; // [rsp+80h] [rbp-BE8h] BYREF
  struct _StateMachineCallContext *v52; // [rsp+98h] [rbp-BD0h]
  wchar_t *v53; // [rsp+A0h] [rbp-BC8h]
  LPVOID v54; // [rsp+A8h] [rbp-BC0h] BYREF
  CGlobalStore **v55; // [rsp+B0h] [rbp-BB8h]
  struct _STARTUPINFOW v56; // [rsp+C0h] [rbp-BA8h] BYREF
  __int16 v57; // [rsp+130h] [rbp-B38h] BYREF
  _BYTE v58[122]; // [rsp+132h] [rbp-B36h] BYREF
  _BYTE v59[630]; // [rsp+1ACh] [rbp-ABCh] BYREF
  wchar_t String2[959]; // [rsp+422h] [rbp-846h] BYREF
  _BYTE pData[32]; // [rsp+BA0h] [rbp-C8h] BYREF
  unsigned int *v62; // [rsp+BC0h] [rbp-A8h]
  __int64 v63; // [rsp+BC8h] [rbp-A0h]
  unsigned int *v64; // [rsp+BD0h] [rbp-98h]
  __int64 v65; // [rsp+BD8h] [rbp-90h]
  unsigned __int16 *v66; // [rsp+BE0h] [rbp-88h] BYREF
  int v67; // [rsp+BE8h] [rbp-80h]
  int v68; // [rsp+BECh] [rbp-7Ch]
  _BYTE v69[32]; // [rsp+BF0h] [rbp-78h] BYREF
  int *v70; // [rsp+C10h] [rbp-58h]
  __int64 v71; // [rsp+C18h] [rbp-50h]
  unsigned int *p_WinlogonSZ; // [rsp+C20h] [rbp-48h]
  __int64 v73; // [rsp+C28h] [rbp-40h]

  v52 = a1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 165LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
  }
  v55 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v2 = v55;
  WinlogonSZ = 87;
  v56.cb = 0;
  memset_0(&v56.lpReserved, 0, 0x60uLL);
  memset(&hObject, 0, sizeof(hObject));
  v3 = 0LL;
  String = 0LL;
  v49 = 0LL;
  v41 = 0;
  v39 = 1;
  v4 = 0;
  v5 = *v55;
  if ( !*((_QWORD *)*v55 + 33) && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000002uLL) )
  {
    v44 = *(_DWORD *)(*((_QWORD *)v5 + 32) + 88LL);
    v62 = &v44;
    v63 = 4LL;
    v64 = (unsigned int *)"Tried to get WinLogonActivity Activity when there was none.";
    v65 = 60LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14006478E, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = *((_QWORD *)v5 + 33);
  v43 = v6;
  if ( (unsigned int)CSession::QueryRemoteSessionType() == 8 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        166LL,
        &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
        *((unsigned int *)v2[2] + 22));
    }
    WinlogonSZ = 0;
    goto LABEL_138;
  }
  v50 = 0;
  CMachine::RegQueryDWORD(
    v7,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"EnableSiHostIntegration",
    0,
    (BYTE *)&v50);
  if ( v50 && (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 167LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
    }
    WaitForSingleObject(*((HANDLE *)v2[2] + 37), 0x7530u);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 168LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
    }
  }
  if ( v6 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v45 = *((_DWORD *)v2[2] + 22);
    v62 = (unsigned int *)&v45;
    v63 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_14006497B,
      (LPCGUID)(v6 + 8),
      0LL,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v4 = 1;
  g_fShellStartupReached = 1;
  WinlogonSZ = CGlobalStore::RegAllocAndQueryWinlogonSZ(*v2, L"USERINIT", (LPVOID *)&String);
  v3 = String;
  if ( WinlogonSZ || !*String )
  {
    if ( String )
      UHHeapFree((LPVOID *)&String);
    v3 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    String = v3;
    if ( !v3 )
    {
      WinlogonSZ = 14;
      goto LABEL_138;
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 169LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v3);
  }
  v8 = v3;
  if ( !v3 )
    v8 = (unsigned __int16 *)&unk_14005E6E4;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start) )
  {
    v9 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( v8[v10] );
    v66 = v8;
    v67 = 2 * v10 + 2;
    v68 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v66);
  }
  else
  {
    v9 = -1LL;
  }
  if ( *((_DWORD *)v2[2] + 44) && (g_Diagnostics_Status & 4) == 0 )
  {
    WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
    g_Diagnostics_Status |= 4u;
  }
  GetSystemTimeAsFileTime((LPFILETIME)v2[2] + 8);
  v42 = *((_DWORD *)v2[2] + 37) == 1;
  v11 = v42;
  if ( !v42 )
  {
    v57 = 0;
    memset_0(v58, 0, 0x78uLL);
    memset_0(v59, 0, 0x9ECuLL);
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent(v13, v12) )
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 1LL, &v57, 2664, &v45) && String2[0] )
      {
        do
          ++v9;
        while ( String2[v9] );
        if ( _wcsnicmp(L"rdpinit.exe", String2, v9) )
        {
          v11 = 1;
          v42 = 1;
        }
        else
        {
          v41 = 1;
        }
      }
    }
  }
  v56.cb = 104;
  v56.dwFlags = 1;
  v56.wShowWindow = 2;
  v56.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( !(unsigned __int8)IsWinLogonExtPresent() )
  {
    v56.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter(v52);
  }
  v15 = wcstok(v3, L",", v14);
  v53 = v15;
  v16 = 0;
  while ( 1 )
  {
    if ( !v15 )
    {
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Stop) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Stop, 0, 0LL);
      CUser::StartDeferredPostAuthenticationWork((PTP_TIMER *)v2[3]);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 179LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
      }
      WinlogonSZ = 0;
      goto LABEL_53;
    }
    while ( iswspace(*v15) )
      v53 = ++v15;
    if ( v11 )
      v17 = 4;
    else
      v17 = 0;
    WinlogonSZ = CUser::CreateProcessW(v2[3], 0LL, v15, v17, &v56, &hObject, 1);
    if ( WinlogonSZ )
    {
      if ( v11 || v41 || !*((_DWORD *)v2[3] + 34) && GetLastError() != 2 )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
        {
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              170,
              (unsigned int)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
              (_DWORD)v15,
              LastError);
            v23 = WPP_GLOBAL_Control;
          }
          if ( v23 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v23 + 7) & 0x1000) != 0
            && *((_BYTE *)v23 + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)v23 + 2),
              171,
              (unsigned int)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
              (_DWORD)v15,
              WinlogonSZ);
          }
        }
        goto LABEL_53;
      }
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            172,
            (unsigned int)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
            (_DWORD)v15,
            WinlogonSZ);
          v21 = WPP_GLOBAL_Control;
        }
        if ( v21 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v21 + 7) & 0x1000) != 0
          && *((_BYTE *)v21 + 25) >= 2u )
        {
          v22 = GetLastError();
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            173,
            (unsigned int)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
            (_DWORD)v15,
            v22);
        }
      }
      WinlogonSZ = 0;
    }
    if ( !v11 )
    {
      if ( v39 )
      {
        if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
        {
          v44 = 0;
          CMachine::RegQueryDWORD(
            v18,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (const WCHAR *)L"EnableSiHostIntegration",
            0,
            (BYTE *)&v44);
          if ( v44 )
          {
            if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
            {
              v19 = UMgrSetShellInformation(hObject.hProcess);
              if ( v19 < 0
                && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  178LL,
                  &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
                  (unsigned int)v19);
              }
            }
          }
        }
      }
      CloseHandle(hObject.hProcess);
      CloseHandle(hObject.hThread);
      goto LABEL_46;
    }
    started = StartProcessInJob(&hObject, 0, &v49);
    WinlogonSZ = started;
    if ( started )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 174LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, started);
      }
      goto LABEL_53;
    }
    if ( hObject.hProcess )
    {
      if ( v39 )
      {
        if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
        {
          if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v26) )
          {
            v27 = UMgrSetShellInformation(hObject.hProcess);
            if ( v27 < 0
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                175LL,
                &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
                (unsigned int)v27);
            }
          }
        }
      }
      CloseHandle(hObject.hProcess);
    }
    if ( hObject.hThread )
      CloseHandle(hObject.hThread);
    if ( !v16 )
      break;
LABEL_46:
    v15 = wcstok(0LL, L",", v20);
    v53 = v15;
    v39 = 0;
  }
  v48 = 1;
  v28 = (char *)WLAlloc(0x28uLL);
  v29 = v28;
  v54 = v28;
  if ( !v28 )
  {
    WinlogonSZ = 14;
    goto LABEL_53;
  }
  v30 = (HANDLE *)(v28 + 16);
  CurrentProcess = GetCurrentProcess();
  v32 = GetCurrentProcess();
  if ( !DuplicateHandle(v32, *((HANDLE *)v49 + 4), CurrentProcess, v30, 0, 0, 2u) )
  {
    v33 = GetLastError();
    WinlogonSZ = v33;
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v35 = 176LL;
      v36 = v33;
LABEL_124:
      WPP_SF_D(*((_QWORD *)v34 + 2), v35, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v36);
      goto LABEL_53;
    }
    goto LABEL_53;
  }
  *v29 = *((_QWORD *)v49 + 3);
  v29[3] = *(_QWORD *)v52;
  v29[1] = 0LL;
  v29[4] = v2;
  TSJobCallback(v29, 1u);
  if ( v29[1] )
  {
    v16 = 1;
    goto LABEL_46;
  }
  WinlogonSZ = 1610;
  UHHeapFree(&v54);
  v34 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v35 = 177LL;
    v36 = WinlogonSZ;
    goto LABEL_124;
  }
LABEL_53:
  v4 = 1;
  v6 = v43;
LABEL_138:
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
  if ( v4 && v6 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v47 = *((_DWORD *)v2[2] + 22);
    v70 = &v47;
    v71 = 4LL;
    p_WinlogonSZ = &WinlogonSZ;
    v73 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140064940,
      (LPCGUID)(v6 + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v69);
  }
  if ( WinlogonSZ )
  {
    if ( v49 )
    {
      TerminateJob(v49, 0x42Bu);
      DeletepJob(&v49, 0);
    }
    return WlStateMachineSetSignal(1u, 0LL);
  }
  else
  {
    result = 13LL;
    if ( qword_140078D60 )
      result = SignalManagerSetSignal(
                 *(PRTL_CRITICAL_SECTION *)qword_140078D60,
                 0,
                 **(_QWORD **)(qword_140078D60 + 32),
                 0LL);
    WinlogonSZ = result;
    if ( v6 )
    {
      *(_DWORD *)v6 = 2;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
      {
        v45 = *((_DWORD *)v2[2] + 22);
        v62 = (unsigned int *)&v45;
        v63 = 4LL;
        v44 = 0;
        v64 = &v44;
        v65 = 4LL;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_140064813,
          (LPCGUID)(v6 + 8),
          0LL,
          4u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      CGlobalStore::DeleteWinLogonActivity(*v2);
      return WinlogonSZ;
    }
  }
  return result;
}
