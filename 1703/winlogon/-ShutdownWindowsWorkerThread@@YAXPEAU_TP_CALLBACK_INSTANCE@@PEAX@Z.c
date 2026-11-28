/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400035A0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002158 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140004328 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14000A4A0 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000A520 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000B910 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140011F10 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x140011F68 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     WluiInformLogonUI @ 0x1400143C0 (WluiInformLogonUI.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140015F40 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     WluiiWaitForServer @ 0x140016290 (WluiiWaitForServer.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140016380 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1400291F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C154 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002CB70 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002CCA4 (IsWinStationGetAllUserSessionsPresent.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140039084 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 *     WluiReleaseUI @ 0x140071F70 (WluiReleaseUI.c)
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  unsigned int v2; // edi
  unsigned __int8 v3; // dl
  int v4; // r14d
  int v5; // esi
  CSession *v6; // rbx
  int v7; // r15d
  unsigned int v8; // edi
  CSession *v9; // rcx
  CMachine *v10; // rcx
  unsigned int v11; // esi
  unsigned int v12; // ebx
  struct CUser *v13; // r12
  unsigned __int16 *String; // rax
  unsigned __int16 *v15; // rsi
  HANDLE ProcessHeap; // rax
  unsigned int v17; // eax
  __int64 v18; // r9
  unsigned int v19; // eax
  int v20; // ebx
  DWORD LastError; // eax
  DWORD v22; // eax
  CSession *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  CSession *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r9
  int v29; // ebx
  CSession *v30; // rcx
  unsigned int v31; // esi
  __int64 v32; // rbx
  unsigned int v33; // eax
  __int64 v34; // r9
  DWORD v35; // eax
  unsigned int v36; // [rsp+30h] [rbp-B8h]
  char GlassReplacementSession; // [rsp+34h] [rbp-B4h]
  int v38; // [rsp+3Ch] [rbp-ACh]
  BOOL v39; // [rsp+40h] [rbp-A8h]
  int v40; // [rsp+44h] [rbp-A4h]
  unsigned int v41; // [rsp+48h] [rbp-A0h]
  _DWORD v42[3]; // [rsp+4Ch] [rbp-9Ch] BYREF
  _DWORD v43[4]; // [rsp+58h] [rbp-90h] BYREF
  _DWORD v44[4]; // [rsp+68h] [rbp-80h] BYREF
  unsigned __int16 *v45; // [rsp+78h] [rbp-70h]
  _QWORD v46[3]; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v47[3]; // [rsp+98h] [rbp-50h] BYREF

  v2 = (unsigned int)a2;
  v36 = 0;
  v39 = 0;
  v38 = 0;
  v40 = 0;
  v41 = (unsigned int)a2;
  v42[0] = -1;
  GlassReplacementSession = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids);
  }
  _InterlockedIncrement(&dword_1400976D4);
  if ( dword_140097348 )
  {
    RtlEnterCriticalSection(&s_LogoffThreadCritSec);
    v43[0] = v2;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start) )
    {
      v46[0] = v43;
      v46[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v46);
    }
    v40 = 1;
    v4 = 1;
    v5 = CallCheckForHiberbootRpc(0, v3);
    v44[2] = v5;
    if ( !hToken )
    {
      v39 = 1;
      if ( v5 )
        dword_140097338 = v2;
      else
        dword_140097338 |= v2;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids, v2);
      }
      v7 = 13;
      goto LABEL_52;
    }
    g_ulLogoffStartTick = GetTickCount64();
    if ( (unsigned int)IsHiberboot(v2)
      && (v6 = qword_140096AF0, RtlGetActiveConsoleId() == *((_DWORD *)v6 + 22))
      && (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        v7 = 13;
      }
      else
      {
        v7 = 13;
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids);
      }
      GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                  L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                  0LL,
                                  v42);
      if ( GlassReplacementSession )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids, LastError);
      }
    }
    else
    {
      v7 = 13;
    }
    if ( !ImpersonateLoggedOnUser(hToken) )
    {
      v22 = GetLastError();
      v20 = v22;
      v36 = v22;
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_147;
      }
      v24 = 16LL;
      goto LABEL_77;
    }
    v38 = 1;
    if ( dword_1400968C4 && (v2 & 4) == 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v25 = 17LL;
LABEL_83:
        WPP_SF_(*((_QWORD *)v9 + 2), v25, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids);
        v20 = 0;
        goto LABEL_147;
      }
      goto LABEL_52;
    }
    if ( !dword_1400968C8 )
    {
      v8 = v41;
LABEL_21:
      v9 = WPP_GLOBAL_Control;
LABEL_22:
      if ( dword_1400968C8 )
      {
        if ( v9 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x2000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
        {
          v25 = 25LL;
          goto LABEL_83;
        }
LABEL_52:
        v20 = 0;
        goto LABEL_147;
      }
      dword_1400968C8 = 1;
      dword_140097338 = v8;
      RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
      v4 = 0;
      CMachine::RegQueryDWORD(
        v10,
        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
        L"FadePeriodConfiguration",
        0x14Eu,
        &g_FadeDelay);
      RevertToSelf();
      v38 = 0;
      EnterCriticalSection(&stru_140097308);
      WluiiWaitForServer();
      LeaveCriticalSection(&stru_140097308);
      if ( (dword_140097338 & 2) != 0 )
      {
        v11 = 1205;
        if ( (v8 & 0x1000000) != 0 )
          v11 = 1008;
        v12 = 8;
      }
      else if ( (v8 & 9) != 0 || v5 )
      {
        v11 = 1204;
        v12 = 7;
      }
      else
      {
        v11 = 1003;
        v12 = 5;
      }
      v42[1] = v11;
      v42[2] = v12;
      if ( !g_fShutdownResolverDisabled )
        WluiInformLogonUI(0LL, v12, 0LL);
      v13 = qword_140096AF8;
      if ( (unsigned __int8)IsWinLogonExtPresent() )
      {
        String = AllocAndLoadString(v11, v13);
        v15 = String;
        v45 = String;
        if ( String )
        {
          WlDisplayStatus(String, v12, 16LL);
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v15);
        }
      }
      if ( ImpersonateLoggedOnUser(hToken) )
      {
        RevertToSelf();
        v38 = 0;
        if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
        {
          v17 = UMgrInformFlags(0LL);
          v18 = v17;
          if ( (v17 & 0x1FFF0000) == 0x70000 )
            v18 = (unsigned __int16)v17;
          if ( (_DWORD)v18
            && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids, v18);
          }
        }
        if ( !g_fShutdownResolverDisabled )
          CSession::AsyncSwitchDesktop(qword_140096AF0);
        if ( ImpersonateLoggedOnUser(hToken) )
        {
          v38 = 1;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids, v8);
          }
          v44[0] = v8;
          if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop) )
          {
            v47[0] = v44;
            v47[1] = 4LL;
            EtwEventWrite(
              g_TraceRegHandle,
              &WLDiagEvt_LogoffRequestToUserFeedback_Stop,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v47);
          }
          v40 = 0;
          v19 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v8 & 0xFFFCFFFF | 0x10000);
          v20 = v19;
          v36 = v19;
          if ( v19
            && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              30LL,
              &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids,
              v8,
              v19);
          }
          v39 = v20 == 0;
          dword_1400968C8 = 0;
          goto LABEL_147;
        }
        v22 = GetLastError();
        v20 = v22;
        v36 = v22;
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_147;
        }
        v24 = 28LL;
      }
      else
      {
        v22 = GetLastError();
        v20 = v22;
        v36 = v22;
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_147;
        }
        v24 = 26LL;
      }
LABEL_77:
      WPP_SF_D(*((_QWORD *)v23 + 2), v24, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids, v22);
      goto LABEL_147;
    }
    if ( (v2 & 4) == 0 )
    {
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_90;
      }
      v27 = 18LL;
      v28 = v2;
LABEL_89:
      WPP_SF_D(*((_QWORD *)v26 + 2), v27, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids, v28);
LABEL_90:
      dword_140097338 |= v2;
      v20 = 0;
      goto LABEL_147;
    }
    v28 = dword_140097338;
    if ( (dword_140097338 & 4) != 0 )
    {
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_90;
      }
      v27 = 19LL;
      goto LABEL_89;
    }
    v8 = dword_140097338 | v2;
    v41 = v8;
    v29 = 0;
    v9 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      v43[2] = v29;
      if ( v29 >= 5 )
        goto LABEL_22;
      if ( v9 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x2000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
        WPP_SF_D(*((_QWORD *)v9 + 2), 20LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids, v8);
      if ( !CancelShutdown() )
        goto LABEL_107;
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control )
        goto LABEL_112;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        break;
LABEL_108:
      if ( v30 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v30 + 7) & 0x2000) != 0 && *((_BYTE *)v30 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v30 + 2), 22LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids);
LABEL_112:
      Sleep(0x3E8u);
      if ( !dword_1400968C8 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids);
          goto LABEL_21;
        }
        goto LABEL_22;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids);
        v9 = WPP_GLOBAL_Control;
      }
      ++v29;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids, v8);
LABEL_107:
    v30 = WPP_GLOBAL_Control;
    goto LABEL_108;
  }
  v20 = 1115;
  v36 = 1115;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids);
  }
  v7 = 13;
  v4 = 0;
LABEL_147:
  if ( v38 )
    RevertToSelf();
  if ( v20 )
  {
    if ( !g_fShutdownResolverDisabled && v20 != 1115 )
    {
      CSession::WaitForAsyncSwitchDesktop(qword_140096AF0);
      if ( !v4 )
      {
        RtlEnterCriticalSection(&s_LogoffThreadCritSec);
        v4 = 1;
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
      v34 = v33;
      if ( (v33 & 0x1FFF0000) == 0x70000 )
        v34 = (unsigned __int16)v33;
      if ( (_DWORD)v34
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids, v34);
      }
    }
    if ( GlassReplacementSession && (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v42[0]) )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v35 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids, v35);
      }
    }
  }
  if ( v39 )
  {
    if ( !v4 )
    {
      RtlEnterCriticalSection(&s_LogoffThreadCritSec);
      v4 = 1;
    }
    v31 = dword_140097338;
    v32 = xGlobalContext;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(xGlobalContext + 16LL));
    *(_DWORD *)(v32 + 96) = v31;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v32 + 16));
    if ( qword_140097430 )
      v7 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140097430);
    v36 = v7;
  }
  if ( v4 )
    RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  _InterlockedDecrement(&dword_1400976D4);
  if ( v40 )
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v41);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids, v36);
  }
}
