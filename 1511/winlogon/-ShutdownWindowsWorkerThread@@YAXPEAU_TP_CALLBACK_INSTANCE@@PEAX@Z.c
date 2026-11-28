/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140020F10
 * Callers:
 *     <none>
 * Callees:
 *     WluiReleaseUI @ 0x140002DA0 (WluiReleaseUI.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003400 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x14000A120 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14000A17C (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140010780 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140010800 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001A3B0 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     sub_14001A6A0 @ 0x14001A6A0 (sub_14001A6A0.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001A790 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x14001D95C (WluiInformLogonUI.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400209AC (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x140020AD4 (-Win32FromResult@@YAKJ@Z.c)
 *     SignalManagerSetSignal @ 0x140022A30 (SignalManagerSetSignal.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140027B14 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002B664 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002B854 (IsWinStationGetAllUserSessionsPresent.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140035AF4 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003E7E8 (WPP_SF_DD.c)
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  unsigned int v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  int v5; // r14d
  unsigned int v6; // ebx
  CMachine *v7; // rcx
  CMachine *v8; // rcx
  int v9; // esi
  unsigned int v10; // edi
  HANDLE *v11; // r15
  unsigned __int16 *String; // rax
  unsigned __int16 *v13; // rsi
  HANDLE ProcessHeap; // rax
  unsigned int v15; // eax
  __int64 v16; // r9
  unsigned int v17; // eax
  int v18; // edi
  DWORD LastError; // eax
  DWORD v20; // eax
  CMachine *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  CMachine *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r9
  int v27; // edi
  CMachine *v28; // rcx
  unsigned int v29; // esi
  __int64 v30; // rbx
  __int64 v31; // rdx
  CMachine *v32; // rcx
  unsigned int v33; // eax
  unsigned int v34; // eax
  DWORD v35; // eax
  unsigned int v36; // [rsp+30h] [rbp-A8h]
  char GlassReplacementSession; // [rsp+34h] [rbp-A4h]
  int v38; // [rsp+38h] [rbp-A0h]
  int v39; // [rsp+3Ch] [rbp-9Ch]
  int v40; // [rsp+40h] [rbp-98h]
  unsigned int v41; // [rsp+44h] [rbp-94h]
  BOOL v42; // [rsp+48h] [rbp-90h]
  _DWORD v43[3]; // [rsp+4Ch] [rbp-8Ch] BYREF
  int v44; // [rsp+58h] [rbp-80h]
  unsigned int v45; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v46; // [rsp+68h] [rbp-70h] BYREF
  int v47; // [rsp+70h] [rbp-68h]
  unsigned __int16 *v48; // [rsp+78h] [rbp-60h]
  _QWORD v49[2]; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v50[2]; // [rsp+90h] [rbp-48h] BYREF

  v2 = (unsigned int)a2;
  v36 = 0;
  v42 = 0;
  v39 = 0;
  v38 = 0;
  v40 = 0;
  v41 = (unsigned int)a2;
  v43[0] = -1;
  GlassReplacementSession = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids);
  }
  _InterlockedIncrement(&dword_140079EF4);
  if ( dword_140079CC8 )
  {
    RtlEnterCriticalSection(&s_LogoffThreadCritSec);
    v46 = v2;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start) )
    {
      v49[0] = &v46;
      v49[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v49);
    }
    v40 = 1;
    v38 = 1;
    v3 = CallCheckForHiberbootRpc(0, 0);
    v44 = v3;
    if ( !hToken )
    {
      v42 = 1;
      if ( v3 )
        dword_140079CB8 = v2;
      else
        dword_140079CB8 |= v2;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids, v2);
      }
      v5 = 13;
      goto LABEL_52;
    }
    g_ulLogoffStartTick = GetTickCount64();
    if ( (unsigned int)IsHiberboot(v2)
      && MEMORY[0x7FFE02D8] == *((_DWORD *)qword_140079660 + 22)
      && (unsigned __int8)IsWinStationGetAllUserSessionsPresent(qword_140079660, v4) )
    {
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        v5 = 13;
      }
      else
      {
        v5 = 13;
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids);
      }
      GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                  L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                  0LL,
                                  v43);
      if ( GlassReplacementSession )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids, LastError);
      }
    }
    else
    {
      v5 = 13;
    }
    if ( !ImpersonateLoggedOnUser(hToken) )
    {
      v20 = GetLastError();
      v18 = v20;
      v36 = v20;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_147;
      }
      v22 = 16LL;
      goto LABEL_77;
    }
    v39 = 1;
    if ( dword_1400794E0 && (v2 & 4) == 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v23 = 17LL;
LABEL_83:
        WPP_SF_(*((_QWORD *)v7 + 2), v23, &WPP_4151a3e49272406e75916782472b642a_Traceguids);
        v18 = 0;
        goto LABEL_147;
      }
      goto LABEL_52;
    }
    if ( !dword_1400794E4 )
    {
      v6 = v41;
LABEL_21:
      v7 = WPP_GLOBAL_Control;
LABEL_22:
      if ( dword_1400794E4 )
      {
        if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x2000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
        {
          v23 = 25LL;
          goto LABEL_83;
        }
LABEL_52:
        v18 = 0;
        goto LABEL_147;
      }
      dword_1400794E4 = 1;
      dword_140079CB8 = v6;
      RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
      v38 = 0;
      CMachine::RegQueryDWORD(
        v8,
        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
        (const WCHAR *)L"FadePeriodConfiguration",
        334,
        (BYTE *)&g_FadeDelay);
      RevertToSelf();
      v39 = 0;
      EnterCriticalSection(&stru_140079C88);
      sub_14001A6A0();
      LeaveCriticalSection(&stru_140079C88);
      if ( (dword_140079CB8 & 2) != 0 )
      {
        v9 = 1205;
        if ( (v6 & 0x1000000) != 0 )
          v9 = 1008;
        v10 = 8;
      }
      else if ( (v6 & 9) != 0 || v44 )
      {
        v9 = 1204;
        v10 = 7;
      }
      else
      {
        v9 = 1003;
        v10 = 5;
      }
      v43[1] = v9;
      v43[2] = v10;
      if ( !g_fShutdownResolverDisabled )
        WluiInformLogonUI(0, v10);
      v11 = (HANDLE *)qword_140079668;
      if ( (unsigned __int8)IsWinLogonExtPresent() )
      {
        String = AllocAndLoadString(v9, v11);
        v13 = String;
        v48 = String;
        if ( String )
        {
          WlDisplayStatus((__int64)String, v10, 0x10u);
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v13);
        }
      }
      if ( ImpersonateLoggedOnUser(hToken) )
      {
        RevertToSelf();
        v39 = 0;
        if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
        {
          v15 = UMgrInformFlags(0LL);
          v16 = v15;
          if ( (v15 & 0x1FFF0000) == 0x70000 )
            v16 = (unsigned __int16)v15;
          if ( (_DWORD)v16
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids, v16);
          }
        }
        if ( !g_fShutdownResolverDisabled )
          CSession::AsyncSwitchDesktop((__int64)qword_140079660);
        if ( ImpersonateLoggedOnUser(hToken) )
        {
          v39 = 1;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids, v6);
          }
          v45 = v6;
          if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop) )
          {
            v50[0] = &v45;
            v50[1] = 4LL;
            EtwEventWrite(
              g_TraceRegHandle,
              &WLDiagEvt_LogoffRequestToUserFeedback_Stop,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v50);
          }
          v40 = 0;
          v17 = ShutdownWindowsWrapper((CGlobalStore **)&xGlobalContext, v6 & 0xFFFCFFFF | 0x10000);
          v18 = v17;
          v36 = v17;
          if ( v17
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              30LL,
              &WPP_4151a3e49272406e75916782472b642a_Traceguids,
              v6,
              v17);
          }
          v42 = v18 == 0;
          dword_1400794E4 = 0;
          goto LABEL_147;
        }
        v20 = GetLastError();
        v18 = v20;
        v36 = v20;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_147;
        }
        v22 = 28LL;
      }
      else
      {
        v20 = GetLastError();
        v18 = v20;
        v36 = v20;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_147;
        }
        v22 = 26LL;
      }
LABEL_77:
      WPP_SF_D(*((_QWORD *)v21 + 2), v22, &WPP_4151a3e49272406e75916782472b642a_Traceguids, v20);
      goto LABEL_147;
    }
    if ( (v2 & 4) == 0 )
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_90;
      }
      v25 = 18LL;
      v26 = v2;
LABEL_89:
      WPP_SF_D(*((_QWORD *)v24 + 2), v25, &WPP_4151a3e49272406e75916782472b642a_Traceguids, v26);
LABEL_90:
      dword_140079CB8 |= v2;
      v18 = 0;
      goto LABEL_147;
    }
    v26 = dword_140079CB8;
    if ( (dword_140079CB8 & 4) != 0 )
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_90;
      }
      v25 = 19LL;
      goto LABEL_89;
    }
    v6 = dword_140079CB8 | v2;
    v41 = v6;
    v27 = 0;
    v47 = 0;
    v7 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      if ( v27 >= 5 )
        goto LABEL_22;
      if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x2000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
        WPP_SF_D(*((_QWORD *)v7 + 2), 20LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids, v6);
      if ( !CancelShutdown() )
        goto LABEL_107;
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        goto LABEL_112;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        break;
LABEL_108:
      if ( v28 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v28 + 7) & 0x2000) != 0 && *((_BYTE *)v28 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v28 + 2), 22LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids);
LABEL_112:
      Sleep(0x3E8u);
      if ( !dword_1400794E4 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids);
          goto LABEL_21;
        }
        goto LABEL_22;
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids);
        v7 = WPP_GLOBAL_Control;
      }
      v47 = ++v27;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids, v6);
LABEL_107:
    v28 = WPP_GLOBAL_Control;
    goto LABEL_108;
  }
  v18 = 1115;
  v36 = 1115;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids);
  }
  v5 = 13;
LABEL_147:
  if ( v39 )
    RevertToSelf();
  if ( v18 )
  {
    if ( !g_fShutdownResolverDisabled && v18 != 1115 )
    {
      CSession::WaitForAsyncSwitchDesktop(qword_140079660);
      if ( !v38 )
      {
        RtlEnterCriticalSection(&s_LogoffThreadCritSec);
        v38 = 1;
      }
      if ( g_SafeToSwitch )
      {
        WlAccessibilitySwitchDesktop((__int64)&xGlobalContext, 2LL, 0, 0);
        WluiReleaseUI();
      }
    }
    if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
    {
      v33 = UMgrInformFlags(1LL);
      v34 = Win32FromResult(v33);
      if ( v34 )
      {
        v32 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids, v34);
        }
      }
    }
    if ( GlassReplacementSession && (unsigned __int8)IsWinStationGetAllUserSessionsPresent(v32, v31) )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v43[0]) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v35 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids, v35);
      }
    }
  }
  if ( v42 )
  {
    if ( !v38 )
    {
      RtlEnterCriticalSection(&s_LogoffThreadCritSec);
      v38 = 1;
    }
    v29 = dword_140079CB8;
    v30 = xGlobalContext;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(xGlobalContext + 16LL));
    *(_DWORD *)(v30 + 96) = v29;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v30 + 16));
    if ( qword_140079D30 )
      v5 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140079D30);
    v36 = v5;
  }
  if ( v38 )
    RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  _InterlockedDecrement(&dword_140079EF4);
  if ( v40 )
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v41);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_4151a3e49272406e75916782472b642a_Traceguids, v36);
  }
}
