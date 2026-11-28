/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E680
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x140006EF8 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000C0B0 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x1400138B0 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400155AC (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14001CD04 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14001E3A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SignalManagerSetSignal @ 0x140025300 (SignalManagerSetSignal.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x140027818 (-SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ??1?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@QEAA@XZ @ 0x14002AFC8 (--1-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAA.c)
 *     ??3@YAXPEAX@Z @ 0x14002B000 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002D584 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002D774 (IsWinStationGetAllUserSessionsPresent.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003F614 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003FBFC (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003FEE8 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x140043D90 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     WPP_SF_SD @ 0x140046220 (WPP_SF_SD.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x14005E5F8 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

__int64 __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r15
  unsigned __int16 *v3; // r14
  char v4; // di
  char v5; // si
  __int64 v6; // rbx
  __int64 v7; // rbx
  CMachine *v8; // rcx
  unsigned __int16 *v9; // rbx
  size_t v10; // r12
  __int64 v11; // rax
  char v12; // si
  wchar_t **v13; // r8
  wchar_t *v14; // rbx
  unsigned int v15; // r9d
  wchar_t **v16; // r8
  CMachine *v17; // rcx
  char v18; // al
  CMachine *v19; // rcx
  char LastError; // al
  unsigned int started; // eax
  HANDLE hProcess; // rcx
  char *v23; // rax
  _QWORD *v24; // r12
  HANDLE *v25; // rdi
  HANDLE CurrentProcess; // rbx
  HANDLE v27; // rax
  DWORD v28; // eax
  CMachine *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r9
  HANDLE ProcessHeap; // rax
  int v33; // eax
  unsigned int v34; // ecx
  __int64 v35; // rdx
  CGlobalStore *v36; // rdi
  void *v37; // rbx
  char v39; // [rsp+69h] [rbp-C17h]
  unsigned int v40; // [rsp+6Ch] [rbp-C14h] BYREF
  char v41; // [rsp+70h] [rbp-C10h]
  char v42; // [rsp+71h] [rbp-C0Fh]
  char v43; // [rsp+72h] [rbp-C0Eh]
  bool v44; // [rsp+73h] [rbp-C0Dh]
  __int64 v45; // [rsp+78h] [rbp-C08h]
  unsigned int v46; // [rsp+80h] [rbp-C00h] BYREF
  int v47; // [rsp+84h] [rbp-BFCh] BYREF
  char v48; // [rsp+88h] [rbp-BF8h]
  int v49; // [rsp+8Ch] [rbp-BF4h] BYREF
  wchar_t *String; // [rsp+90h] [rbp-BF0h] BYREF
  struct _WINLOGON_JOB *v51; // [rsp+98h] [rbp-BE8h] BYREF
  struct _PROCESS_INFORMATION hObject; // [rsp+A0h] [rbp-BE0h] BYREF
  struct _StateMachineCallContext *v53; // [rsp+B8h] [rbp-BC8h]
  wchar_t *i; // [rsp+C0h] [rbp-BC0h]
  char *v55; // [rsp+C8h] [rbp-BB8h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v56; // [rsp+D0h] [rbp-BB0h]
  struct _STARTUPINFOW v57; // [rsp+D8h] [rbp-BA8h] BYREF
  _BYTE v58[124]; // [rsp+148h] [rbp-B38h] BYREF
  _BYTE v59[630]; // [rsp+1C4h] [rbp-ABCh] BYREF
  wchar_t String2[959]; // [rsp+43Ah] [rbp-846h] BYREF
  _BYTE pData[32]; // [rsp+BB8h] [rbp-C8h] BYREF
  unsigned int *v62; // [rsp+BD8h] [rbp-A8h]
  __int64 v63; // [rsp+BE0h] [rbp-A0h]
  const char *v64; // [rsp+BE8h] [rbp-98h]
  __int64 v65; // [rsp+BF0h] [rbp-90h]
  unsigned __int16 *v66; // [rsp+BF8h] [rbp-88h] BYREF
  int v67; // [rsp+C00h] [rbp-80h]
  int v68; // [rsp+C04h] [rbp-7Ch]
  _BYTE v69[32]; // [rsp+C08h] [rbp-78h] BYREF
  int *v70; // [rsp+C28h] [rbp-58h]
  __int64 v71; // [rsp+C30h] [rbp-50h]
  unsigned int *v72; // [rsp+C38h] [rbp-48h]
  __int64 v73; // [rsp+C40h] [rbp-40h]

  v53 = a1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 166LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
  }
  v56 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v2 = v56;
  v40 = 87;
  v57.cb = 0;
  memset_0(&v57.lpReserved, 0, 0x60uLL);
  memset(&hObject, 0, sizeof(hObject));
  v3 = 0LL;
  String = 0LL;
  v51 = 0LL;
  v42 = 0;
  v41 = 0;
  v4 = 0;
  v39 = 0;
  v5 = 0;
  v6 = *(_QWORD *)v56;
  if ( !*(_QWORD *)(*(_QWORD *)v56 + 264LL)
    && hProvider > 5u
    && (qword_14008B1B0 & 0x200000000002LL) != 0
    && (qword_14008B1B8 & 0x200000000002LL) == qword_14008B1B8 )
  {
    v46 = *(_DWORD *)(*(_QWORD *)(v6 + 256) + 88LL);
    v62 = &v46;
    v63 = 4LL;
    v64 = "Tried to get WinLogonActivity Activity when there was none.";
    v65 = 60LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_140078AA6, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = *(_QWORD *)(v6 + 264);
  v45 = v7;
  if ( (unsigned int)CSession::QueryRemoteSessionType() == 8 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        167LL,
        &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
        *(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL));
    }
    v40 = 0;
    goto LABEL_129;
  }
  v46 = 0;
  CMachine::RegQueryDWORD(
    v8,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"EnableSiHostIntegration",
    0,
    &v46);
  if ( v46 && (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 168LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
    }
    WaitForSingleObject(*(HANDLE *)(*((_QWORD *)v2 + 2) + 288LL), 0x7530u);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 169LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
    }
    v4 = 1;
    v39 = 1;
    v43 = 1;
  }
  if ( v7
    && hProvider > 5u
    && (qword_14008B1B0 & 0x200000000000LL) != 0
    && (qword_14008B1B8 & 0x200000000000LL) == qword_14008B1B8 )
  {
    v47 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
    v62 = (unsigned int *)&v47;
    v63 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140078C64,
      (LPCGUID)(v7 + 8),
      0LL,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = 1;
  g_fShellStartupReached = 1;
  v40 = CGlobalStore::RegAllocAndQueryWinlogonSZ(*(CGlobalStore **)v2, L"USERINIT", &String);
  v3 = String;
  if ( v40 || !*String )
  {
    if ( String )
      UHHeapFree(&String);
    v3 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    String = v3;
    if ( !v3 )
    {
      v40 = 14;
      goto LABEL_129;
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 170LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v3);
  }
  v9 = v3;
  if ( !v3 )
    v9 = (unsigned __int16 *)&unk_140074CE8;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start) )
  {
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( v9[v11] );
    v66 = v9;
    v67 = 2 * v11 + 2;
    v68 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v66);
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
  v44 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 148LL) == 1;
  v12 = v44;
  if ( !v44 )
  {
    memset_0(v58, 0, 0x7AuLL);
    memset_0(v59, 0, 0x9ECuLL);
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 1LL, v58, 2664, &v47) && String2[0] )
      {
        do
          ++v10;
        while ( String2[v10] );
        if ( _wcsnicmp(L"rdpinit.exe", String2, v10) )
        {
          v12 = 1;
          v44 = 1;
        }
        else
        {
          v41 = 1;
        }
      }
    }
  }
  v57.cb = 104;
  v57.dwFlags = 1;
  v57.wShowWindow = 2;
  v57.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( !(unsigned __int8)IsWinLogonExtPresent() )
  {
    v57.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter(v53);
  }
  v14 = wcstok(v3, L",", v13);
  for ( i = v14; ; i = v14 )
  {
    if ( !v14 )
    {
      if ( v4 )
        SetShellInformation(v2, 0LL, 0LL);
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Stop) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Stop, 0, 0LL);
      CUser::StartDeferredPostAuthenticationWork(*((CUser **)v2 + 3));
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 178LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
      }
      v40 = 0;
      goto LABEL_54;
    }
    while ( iswspace(*v14) )
      i = ++v14;
    if ( v12 )
      v15 = 4;
    else
      v15 = 0;
    v40 = CUser::CreateProcessW(*((CUser **)v2 + 3), 0LL, v14, v15, &v57, &hObject, 1);
    if ( v40 )
    {
      if ( v12 || v41 || !*(_DWORD *)(*((_QWORD *)v2 + 3) + 144LL) && GetLastError() != 2 )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
        {
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              171,
              (unsigned int)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
              (_DWORD)v14,
              LastError);
            v19 = WPP_GLOBAL_Control;
          }
          if ( v19 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v19 + 7) & 0x1000) != 0
            && *((_BYTE *)v19 + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)v19 + 2),
              172,
              (unsigned int)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
              (_DWORD)v14,
              v40);
          }
        }
        goto LABEL_54;
      }
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            173,
            (unsigned int)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
            (_DWORD)v14,
            v40);
          v17 = WPP_GLOBAL_Control;
        }
        if ( v17 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v17 + 7) & 0x1000) != 0
          && *((_BYTE *)v17 + 25) >= 2u )
        {
          v18 = GetLastError();
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            174,
            (unsigned int)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
            (_DWORD)v14,
            v18);
        }
      }
      v40 = 0;
    }
    if ( !v12 )
    {
      if ( v4 )
      {
        SetShellInformation(v2, v14, hObject.hProcess);
        v4 = 0;
        v39 = 0;
        v43 = 0;
      }
      CloseHandle(hObject.hProcess);
      CloseHandle(hObject.hThread);
      goto LABEL_45;
    }
    started = StartProcessInJob(&hObject, 0, &v51);
    v40 = started;
    if ( started )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 175LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, started);
      }
      goto LABEL_54;
    }
    hProcess = hObject.hProcess;
    if ( hObject.hProcess )
    {
      if ( v4 )
      {
        SetShellInformation(v2, v14, hObject.hProcess);
        v4 = 0;
        v39 = 0;
        v43 = 0;
        hProcess = hObject.hProcess;
      }
      CloseHandle(hProcess);
    }
    if ( hObject.hThread )
      CloseHandle(hObject.hThread);
    if ( !v42 )
      break;
LABEL_45:
    v14 = wcstok(0LL, L",", v16);
  }
  v42 = 1;
  v48 = 1;
  v23 = (char *)WLAlloc(0x28uLL);
  v24 = v23;
  v55 = v23;
  if ( !v23 )
  {
    v40 = 14;
    goto LABEL_54;
  }
  v25 = (HANDLE *)(v23 + 16);
  CurrentProcess = GetCurrentProcess();
  v27 = GetCurrentProcess();
  if ( !DuplicateHandle(v27, *((HANDLE *)v51 + 4), CurrentProcess, v25, 0, 0, 2u) )
  {
    v28 = GetLastError();
    v40 = v28;
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v30 = 176LL;
      v31 = v28;
LABEL_121:
      WPP_SF_D(*((_QWORD *)v29 + 2), v30, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v31);
      goto LABEL_54;
    }
    goto LABEL_54;
  }
  *v24 = *((_QWORD *)v51 + 3);
  v24[3] = *(_QWORD *)v53;
  v24[1] = 0LL;
  v24[4] = v2;
  TSJobCallback(v24, 1u);
  if ( v24[1] )
  {
    v4 = v39;
    goto LABEL_45;
  }
  v40 = 1610;
  UHHeapFree(&v55);
  v29 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v30 = 177LL;
    v31 = v40;
    goto LABEL_121;
  }
LABEL_54:
  v5 = 1;
  v7 = v45;
LABEL_129:
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
  if ( v5
    && v7
    && hProvider > 5u
    && (qword_14008B1B0 & 0x200000000000LL) != 0
    && (qword_14008B1B8 & 0x200000000000LL) == qword_14008B1B8 )
  {
    v49 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
    v70 = &v49;
    v71 = 4LL;
    v72 = &v40;
    v73 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140078C29,
      (LPCGUID)(v7 + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v69);
  }
  if ( v40 )
  {
    if ( v51 )
    {
      TerminateJob(v51, 0x42Bu);
      DeletepJob(&v51, 0);
    }
    return (unsigned int)WlStateMachineSetSignal(1LL, 0LL);
  }
  else
  {
    v33 = 13;
    if ( qword_140090060 )
      v33 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140090060);
    v40 = v33;
    if ( v7 )
    {
      *(_DWORD *)v7 = 2;
      v34 = hProvider;
      v35 = qword_14008B1B8;
      if ( hProvider > 5u
        && (qword_14008B1B0 & 0x400000000000LL) != 0
        && (qword_14008B1B8 & 0x400000000000LL) == qword_14008B1B8 )
      {
        v47 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
        v62 = (unsigned int *)&v47;
        v63 = 4LL;
        v46 = 0;
        v64 = (const char *)&v46;
        v65 = 4LL;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_140078B2B,
          (LPCGUID)(v7 + 8),
          0LL,
          4u,
          (EVENT_DATA_DESCRIPTOR *)pData);
        v35 = qword_14008B1B8;
        v34 = hProvider;
      }
      v36 = *(CGlobalStore **)v2;
      v37 = *(void **)(*(_QWORD *)v2 + 264LL);
      if ( v37 )
      {
        TraceLoggingActivity<&_TlgProvider_t const * const g_hMyWinLogonTraceLoggingProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>::~TraceLoggingActivity<&_TlgProvider_t const * const g_hMyWinLogonTraceLoggingProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>(
          *(_QWORD *)(*(_QWORD *)v2 + 264LL),
          v35);
        operator delete(v37);
        *((_QWORD *)v36 + 33) = 0LL;
      }
      else if ( v34 > 5 && (qword_14008B1B0 & 0x200000000002LL) != 0 && (v35 & 0x200000000002LL) == v35 )
      {
        v47 = *(_DWORD *)(*((_QWORD *)v36 + 32) + 88LL);
        v62 = (unsigned int *)&v47;
        v63 = 4LL;
        v64 = "Tried to delete WinLogonActivity Activity when there was none.";
        v65 = 63LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_140078AA6, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return v40;
}
