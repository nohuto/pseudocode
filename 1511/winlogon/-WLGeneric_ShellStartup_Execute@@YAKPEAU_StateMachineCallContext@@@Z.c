/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000AC80
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x140004E38 (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x140004F94 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140009048 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140015184 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140015B70 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14001DC50 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     SignalManagerSetSignal @ 0x140022A30 (SignalManagerSetSignal.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002B664 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002B854 (IsWinStationGetAllUserSessionsPresent.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x140035C04 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1400385BC (WPP_SF_S.c)
 *     _TlgWrite @ 0x140038700 (_TlgWrite.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003BB78 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003C15C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003C448 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x1400403E0 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     WPP_SF_SD @ 0x140042820 (WPP_SF_SD.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x14004C234 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

__int64 __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v2; // r14
  __int64 v3; // rcx
  unsigned __int16 *v4; // rsi
  char v5; // di
  CGlobalStore *v6; // rbx
  __int64 v7; // rbx
  CMachine *v8; // rcx
  unsigned __int16 *v9; // rbx
  size_t v10; // rdi
  __int64 v11; // rax
  char v12; // r15
  wchar_t **v13; // r8
  wchar_t *v14; // rbx
  char v15; // di
  unsigned int v16; // r9d
  CMachine *v17; // rcx
  int v18; // eax
  wchar_t **v19; // r8
  CMachine *v20; // rcx
  char v21; // al
  CMachine *v22; // rcx
  char LastError; // al
  unsigned int started; // eax
  CMachine *v25; // rcx
  int v26; // eax
  char *v27; // rax
  _QWORD *v28; // r12
  HANDLE *v29; // rdi
  HANDLE CurrentProcess; // rbx
  HANDLE v31; // rax
  DWORD v32; // eax
  CMachine *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r9
  HANDLE ProcessHeap; // rax
  __int64 result; // rax
  char v38; // [rsp+41h] [rbp-C27h]
  unsigned int v39; // [rsp+44h] [rbp-C24h] BYREF
  char v40; // [rsp+48h] [rbp-C20h]
  bool v41; // [rsp+49h] [rbp-C1Fh]
  __int64 v42; // [rsp+50h] [rbp-C18h]
  unsigned int v43; // [rsp+58h] [rbp-C10h] BYREF
  int v44; // [rsp+5Ch] [rbp-C0Ch] BYREF
  wchar_t *String; // [rsp+60h] [rbp-C08h] BYREF
  int v46; // [rsp+68h] [rbp-C00h] BYREF
  char v47; // [rsp+6Ch] [rbp-BFCh]
  struct _WINLOGON_JOB *v48; // [rsp+70h] [rbp-BF8h] BYREF
  unsigned int v49; // [rsp+78h] [rbp-BF0h] BYREF
  struct _PROCESS_INFORMATION hObject; // [rsp+80h] [rbp-BE8h] BYREF
  struct _StateMachineCallContext *v51; // [rsp+98h] [rbp-BD0h]
  wchar_t *v52; // [rsp+A0h] [rbp-BC8h]
  char *v53; // [rsp+A8h] [rbp-BC0h] BYREF
  CGlobalStore **v54; // [rsp+B0h] [rbp-BB8h]
  struct _STARTUPINFOW v55; // [rsp+C0h] [rbp-BA8h] BYREF
  __int16 v56; // [rsp+130h] [rbp-B38h] BYREF
  _BYTE v57[122]; // [rsp+132h] [rbp-B36h] BYREF
  _BYTE v58[630]; // [rsp+1ACh] [rbp-ABCh] BYREF
  wchar_t String2[959]; // [rsp+422h] [rbp-846h] BYREF
  _BYTE pData[32]; // [rsp+BA0h] [rbp-C8h] BYREF
  unsigned int *v61; // [rsp+BC0h] [rbp-A8h]
  __int64 v62; // [rsp+BC8h] [rbp-A0h]
  unsigned int *v63; // [rsp+BD0h] [rbp-98h]
  __int64 v64; // [rsp+BD8h] [rbp-90h]
  unsigned __int16 *v65; // [rsp+BE0h] [rbp-88h] BYREF
  int v66; // [rsp+BE8h] [rbp-80h]
  int v67; // [rsp+BECh] [rbp-7Ch]
  _BYTE v68[32]; // [rsp+BF0h] [rbp-78h] BYREF
  int *v69; // [rsp+C10h] [rbp-58h]
  __int64 v70; // [rsp+C18h] [rbp-50h]
  unsigned int *v71; // [rsp+C20h] [rbp-48h]
  __int64 v72; // [rsp+C28h] [rbp-40h]

  v51 = a1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 166LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  v54 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v2 = v54;
  v39 = 87;
  v55.cb = 0;
  memset_0(&v55.lpReserved, 0, 0x60uLL);
  memset(&hObject, 0, sizeof(hObject));
  v4 = 0LL;
  String = 0LL;
  v48 = 0LL;
  v40 = 0;
  v38 = 1;
  v5 = 0;
  v6 = *v54;
  if ( !*((_QWORD *)*v54 + 33)
    && hProvider > 5u
    && (qword_140075060 & 0x200000000002LL) != 0
    && (qword_140075068 & 0x200000000002LL) == qword_140075068 )
  {
    v43 = *(_DWORD *)(*((_QWORD *)v6 + 32) + 88LL);
    v61 = &v43;
    v62 = 4LL;
    v63 = (unsigned int *)"Tried to get WinLogonActivity Activity when there was none.";
    v64 = 60LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1400657DE, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = *((_QWORD *)v6 + 33);
  v42 = v7;
  if ( (unsigned int)CSession::QueryRemoteSessionType(v3) == 8 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        167LL,
        &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
        *((unsigned int *)v2[2] + 22));
    }
    v39 = 0;
    goto LABEL_139;
  }
  v49 = 0;
  CMachine::RegQueryDWORD(
    v8,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"EnableSiHostIntegration",
    0,
    &v49);
  if ( v49 && (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 168LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    }
    WaitForSingleObject(*((HANDLE *)v2[2] + 37), 0x7530u);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 169LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    }
  }
  if ( v7
    && hProvider > 5u
    && (qword_140075060 & 0x200000000000LL) != 0
    && (qword_140075068 & 0x200000000000LL) == qword_140075068 )
  {
    v44 = *((_DWORD *)v2[2] + 22);
    v61 = (unsigned int *)&v44;
    v62 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1400659CB,
      (LPCGUID)(v7 + 8),
      0LL,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = 1;
  g_fShellStartupReached = 1;
  v39 = CGlobalStore::RegAllocAndQueryWinlogonSZ(*v2, L"USERINIT", &String);
  v4 = String;
  if ( v39 || !*String )
  {
    if ( String )
      UHHeapFree(&String);
    v4 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    String = v4;
    if ( !v4 )
    {
      v39 = 14;
      goto LABEL_139;
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 170LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v4);
  }
  v9 = v4;
  if ( !v4 )
    v9 = (unsigned __int16 *)&unk_14005F864;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start) )
  {
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( v9[v11] );
    v65 = v9;
    v66 = 2 * v11 + 2;
    v67 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v65);
  }
  else
  {
    v10 = -1LL;
  }
  if ( *((_DWORD *)v2[2] + 44) && (g_Diagnostics_Status & 4) == 0 )
  {
    WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
    g_Diagnostics_Status |= 4u;
  }
  GetSystemTimeAsFileTime((LPFILETIME)v2[2] + 8);
  v41 = *((_DWORD *)v2[2] + 37) == 1;
  v12 = v41;
  if ( !v41 )
  {
    v56 = 0;
    memset_0(v57, 0, 0x78uLL);
    memset_0(v58, 0, 0x9ECuLL);
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 1LL, &v56, 2664, &v44) && String2[0] )
      {
        do
          ++v10;
        while ( String2[v10] );
        if ( _wcsnicmp(L"rdpinit.exe", String2, v10) )
        {
          v12 = 1;
          v41 = 1;
        }
        else
        {
          v40 = 1;
        }
      }
    }
  }
  v55.cb = 104;
  v55.dwFlags = 1;
  v55.wShowWindow = 2;
  v55.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( !(unsigned __int8)IsWinLogonExtPresent() )
  {
    v55.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter(v51);
  }
  v14 = wcstok(v4, L",", v13);
  v52 = v14;
  v15 = 0;
  while ( 1 )
  {
    if ( !v14 )
    {
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Stop) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Stop, 0, 0LL);
      CUser::StartDeferredPostAuthenticationWork(v2[3]);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 180LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
      }
      v39 = 0;
      goto LABEL_54;
    }
    while ( iswspace(*v14) )
      v52 = ++v14;
    if ( v12 )
      v16 = 4;
    else
      v16 = 0;
    v39 = CUser::CreateProcessW(v2[3], 0LL, v14, v16, &v55, &hObject, 1);
    if ( v39 )
    {
      if ( v12 || v40 || !*((_DWORD *)v2[3] + 36) && GetLastError() != 2 )
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
        {
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              171,
              (unsigned int)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
              (_DWORD)v14,
              LastError);
            v22 = WPP_GLOBAL_Control;
          }
          if ( v22 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v22 + 7) & 0x1000) != 0
            && *((_BYTE *)v22 + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)v22 + 2),
              172,
              (unsigned int)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
              (_DWORD)v14,
              v39);
          }
        }
        goto LABEL_54;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            173,
            (unsigned int)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
            (_DWORD)v14,
            v39);
          v20 = WPP_GLOBAL_Control;
        }
        if ( v20 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v20 + 7) & 0x1000) != 0
          && *((_BYTE *)v20 + 25) >= 2u )
        {
          v21 = GetLastError();
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            174,
            (unsigned int)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
            (_DWORD)v14,
            v21);
        }
      }
      v39 = 0;
    }
    if ( !v12 )
    {
      if ( v38 )
      {
        if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
        {
          v43 = 0;
          CMachine::RegQueryDWORD(
            v17,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            L"EnableSiHostIntegration",
            0,
            &v43);
          if ( v43 )
          {
            if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
            {
              v18 = UMgrSetShellInformation(hObject.hProcess);
              if ( v18 < 0
                && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  179LL,
                  &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
                  (unsigned int)v18);
              }
            }
          }
        }
      }
      CloseHandle(hObject.hProcess);
      CloseHandle(hObject.hThread);
      goto LABEL_47;
    }
    started = StartProcessInJob(&hObject, 0, &v48);
    v39 = started;
    if ( started )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 175LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, started);
      }
      goto LABEL_54;
    }
    if ( hObject.hProcess )
    {
      if ( v38 )
      {
        if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
        {
          if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v25) )
          {
            v26 = UMgrSetShellInformation(hObject.hProcess);
            if ( v26 < 0
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                176LL,
                &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
                (unsigned int)v26);
            }
          }
        }
      }
      CloseHandle(hObject.hProcess);
    }
    if ( hObject.hThread )
      CloseHandle(hObject.hThread);
    if ( !v15 )
      break;
LABEL_47:
    v14 = wcstok(0LL, L",", v19);
    v52 = v14;
    v38 = 0;
  }
  v47 = 1;
  v27 = (char *)WLAlloc(0x28uLL);
  v28 = v27;
  v53 = v27;
  if ( !v27 )
  {
    v39 = 14;
    goto LABEL_54;
  }
  v29 = (HANDLE *)(v27 + 16);
  CurrentProcess = GetCurrentProcess();
  v31 = GetCurrentProcess();
  if ( !DuplicateHandle(v31, *((HANDLE *)v48 + 4), CurrentProcess, v29, 0, 0, 2u) )
  {
    v32 = GetLastError();
    v39 = v32;
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v34 = 177LL;
      v35 = v32;
LABEL_125:
      WPP_SF_D(*((_QWORD *)v33 + 2), v34, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v35);
      goto LABEL_54;
    }
    goto LABEL_54;
  }
  *v28 = *((_QWORD *)v48 + 3);
  v28[3] = *(_QWORD *)v51;
  v28[1] = 0LL;
  v28[4] = v2;
  TSJobCallback(v28, 1u);
  if ( v28[1] )
  {
    v15 = 1;
    goto LABEL_47;
  }
  v39 = 1610;
  UHHeapFree(&v53);
  v33 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v34 = 178LL;
    v35 = v39;
    goto LABEL_125;
  }
LABEL_54:
  v5 = 1;
  v7 = v42;
LABEL_139:
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  if ( v5
    && v7
    && hProvider > 5u
    && (qword_140075060 & 0x200000000000LL) != 0
    && (qword_140075068 & 0x200000000000LL) == qword_140075068 )
  {
    v46 = *((_DWORD *)v2[2] + 22);
    v69 = &v46;
    v70 = 4LL;
    v71 = &v39;
    v72 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140065990,
      (LPCGUID)(v7 + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v68);
  }
  if ( v39 )
  {
    if ( v48 )
    {
      TerminateJob(v48, 0x42Bu);
      DeletepJob(&v48, 0);
    }
    return WlStateMachineSetSignal(1LL, 0LL);
  }
  else
  {
    result = 13LL;
    if ( qword_140079D30 )
      result = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140079D30);
    v39 = result;
    if ( v7 )
    {
      *(_DWORD *)v7 = 2;
      if ( hProvider > 5u
        && (qword_140075060 & 0x400000000000LL) != 0
        && (qword_140075068 & 0x400000000000LL) == qword_140075068 )
      {
        v44 = *((_DWORD *)v2[2] + 22);
        v61 = (unsigned int *)&v44;
        v62 = 4LL;
        v43 = 0;
        v63 = &v43;
        v64 = 4LL;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_140065863,
          (LPCGUID)(v7 + 8),
          0LL,
          4u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      CGlobalStore::DeleteWinLogonActivity(*v2);
      return v39;
    }
  }
  return result;
}
