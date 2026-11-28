/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400046F0
 * Callers:
 *     <none>
 * Callees:
 *     WluiReleaseUI @ 0x140001910 (WluiReleaseUI.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003A6C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140005910 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x140005A38 (-Win32FromResult@@YAKJ@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14000BD18 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000BDA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WluiInformLogonUI @ 0x14000C5FC (WluiInformLogonUI.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14000E120 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     WluiiWaitForServer @ 0x14000E440 (WluiiWaitForServer.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x14001CB2C (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14001CB88 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14001CCDC (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14001E3A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     SignalManagerSetSignal @ 0x140025300 (SignalManagerSetSignal.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140029340 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002D584 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002D774 (IsWinStationGetAllUserSessionsPresent.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x1400386A4 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  unsigned int v2; // esi
  int v3; // ebx
  int v4; // ebx
  int v5; // r12d
  int v6; // r15d
  int v7; // eax
  int v8; // edi
  DWORD LastError; // eax
  DWORD v10; // eax
  CMachine *v11; // rcx
  __int64 v12; // rdx
  CMachine *v13; // rcx
  __int64 v14; // rdx
  CMachine *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r9
  unsigned int v18; // esi
  CMachine *v19; // rcx
  CMachine *v20; // rcx
  unsigned int v21; // ebx
  unsigned int v22; // edi
  struct CUser *v23; // r14
  unsigned __int16 *String; // rax
  unsigned __int16 *v25; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v27; // eax
  __int64 v28; // r9
  unsigned int v29; // eax
  int v30; // eax
  unsigned int v31; // eax
  DWORD v32; // eax
  unsigned int v33; // esi
  __int64 v34; // rbx
  unsigned int v35; // [rsp+30h] [rbp-A8h]
  char GlassReplacementSession; // [rsp+34h] [rbp-A4h]
  int v37; // [rsp+3Ch] [rbp-9Ch]
  BOOL v38; // [rsp+40h] [rbp-98h]
  int v39; // [rsp+44h] [rbp-94h]
  unsigned int v40; // [rsp+48h] [rbp-90h]
  _DWORD v41[3]; // [rsp+4Ch] [rbp-8Ch] BYREF
  _DWORD v42[4]; // [rsp+58h] [rbp-80h] BYREF
  _DWORD v43[4]; // [rsp+68h] [rbp-70h] BYREF
  unsigned __int16 *v44; // [rsp+78h] [rbp-60h]
  _QWORD v45[2]; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v46[2]; // [rsp+90h] [rbp-48h] BYREF

  v2 = (unsigned int)a2;
  v3 = 0;
  v35 = 0;
  v38 = 0;
  v37 = 0;
  v39 = 0;
  v40 = (unsigned int)a2;
  v41[0] = -1;
  GlassReplacementSession = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids);
  }
  _InterlockedIncrement(&dword_14009030C);
  if ( !dword_14008FFB8 )
  {
    v4 = 1115;
    v35 = 1115;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids);
    }
    v5 = 13;
    v6 = 0;
    goto LABEL_146;
  }
  RtlEnterCriticalSection(&s_LogoffThreadCritSec);
  v42[0] = v2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start) )
  {
    v45[0] = v42;
    v45[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v45);
  }
  v39 = 1;
  v6 = 1;
  v7 = CallCheckForHiberbootRpc(0, 0);
  v8 = v7;
  v43[2] = v7;
  if ( !hToken )
  {
    v38 = 1;
    if ( v7 )
      dword_14008FFA8 = v2;
    else
      dword_14008FFA8 |= v2;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids, v2);
    }
    v5 = 13;
    goto LABEL_23;
  }
  g_ulLogoffStartTick = GetTickCount64();
  if ( (unsigned int)IsHiberboot(v2)
    && (unsigned int)CSession::IsBoundToConsole(qword_14008F950)
    && (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids);
    }
    GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                0LL,
                                v41);
    if ( GlassReplacementSession )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids, LastError);
    }
  }
  else
  {
    v5 = 13;
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v10 = GetLastError();
    v4 = v10;
    v35 = v10;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_146;
    }
    v12 = 16LL;
    goto LABEL_47;
  }
  v37 = 1;
  if ( dword_14008F780 && (v2 & 4) == 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 17LL;
LABEL_54:
      WPP_SF_(*((_QWORD *)v13 + 2), v14, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids);
      v4 = 0;
      goto LABEL_146;
    }
    goto LABEL_23;
  }
  if ( dword_14008F784 )
  {
    if ( (v2 & 4) == 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_62;
      }
      v16 = 18LL;
      v17 = v2;
LABEL_61:
      WPP_SF_D(*((_QWORD *)v15 + 2), v16, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids, v17);
LABEL_62:
      dword_14008FFA8 |= v2;
      v4 = 0;
      goto LABEL_146;
    }
    v17 = dword_14008FFA8;
    if ( (dword_14008FFA8 & 4) != 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_62;
      }
      v16 = 19LL;
      goto LABEL_61;
    }
    v18 = dword_14008FFA8 | v2;
    v40 = v18;
    v13 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      v42[2] = v3;
      if ( v3 >= 5 )
        goto LABEL_95;
      if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x2000) != 0 && *((_BYTE *)v13 + 25) >= 4u )
        WPP_SF_D(*((_QWORD *)v13 + 2), 20LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids, v18);
      if ( !CancelShutdown() )
        goto LABEL_79;
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        goto LABEL_84;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        break;
LABEL_80:
      if ( v19 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x2000) != 0 && *((_BYTE *)v19 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v19 + 2), 22LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids);
LABEL_84:
      Sleep(0x3E8u);
      if ( !dword_14008F784 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids);
          v13 = WPP_GLOBAL_Control;
        }
        goto LABEL_95;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids);
        v13 = WPP_GLOBAL_Control;
      }
      ++v3;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids, v18);
LABEL_79:
    v19 = WPP_GLOBAL_Control;
    goto LABEL_80;
  }
  v18 = v40;
  v13 = WPP_GLOBAL_Control;
LABEL_95:
  if ( dword_14008F784 )
  {
    if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x2000) != 0 && *((_BYTE *)v13 + 25) >= 2u )
    {
      v14 = 25LL;
      goto LABEL_54;
    }
LABEL_23:
    v4 = 0;
    goto LABEL_146;
  }
  dword_14008F784 = 1;
  dword_14008FFA8 = v18;
  RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  v6 = 0;
  CMachine::RegQueryDWORD(
    v20,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"FadePeriodConfiguration",
    0x14Eu,
    &g_FadeDelay);
  RevertToSelf();
  v37 = 0;
  dword_14008F870 = 4;
  EnterCriticalSection(&stru_14008FF78);
  WluiiWaitForServer();
  LeaveCriticalSection(&stru_14008FF78);
  dword_14008F870 = 0;
  if ( (dword_14008FFA8 & 2) != 0 )
  {
    v21 = 1205;
    if ( (v18 & 0x1000000) != 0 )
      v21 = 1008;
    v22 = 8;
  }
  else if ( (v18 & 9) != 0 || v8 )
  {
    v21 = 1204;
    v22 = 7;
  }
  else
  {
    v21 = 1003;
    v22 = 5;
  }
  v41[1] = v21;
  v41[2] = v22;
  if ( !g_fShutdownResolverDisabled )
    WluiInformLogonUI(0LL, v22, 0LL);
  v23 = qword_14008F958;
  if ( (unsigned __int8)IsWinLogonExtPresent() )
  {
    String = AllocAndLoadString(v21, v23);
    v25 = String;
    v44 = String;
    if ( String )
    {
      WlDisplayStatus(String, v22, 16LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v25);
    }
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v10 = GetLastError();
    v4 = v10;
    v35 = v10;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_146;
    }
    v12 = 26LL;
    goto LABEL_47;
  }
  RevertToSelf();
  v37 = 0;
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v27 = UMgrInformFlags(0LL);
    v28 = v27;
    if ( (v27 & 0x1FFF0000) == 0x70000 )
      v28 = (unsigned __int16)v27;
    if ( (_DWORD)v28
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids, v28);
    }
  }
  if ( !g_fShutdownResolverDisabled )
    CSession::AsyncSwitchDesktop(qword_14008F950);
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v10 = GetLastError();
    v4 = v10;
    v35 = v10;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_146;
    }
    v12 = 28LL;
LABEL_47:
    WPP_SF_D(*((_QWORD *)v11 + 2), v12, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids, v10);
    goto LABEL_146;
  }
  v37 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids, v18);
  }
  v43[0] = v18;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop) )
  {
    v46[0] = v43;
    v46[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v46);
  }
  v39 = 0;
  v29 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v18 & 0xFFFCFFFF | 0x10000);
  v4 = v29;
  v35 = v29;
  if ( v29
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids, v18, v29);
  }
  v38 = v4 == 0;
  dword_14008F784 = 0;
LABEL_146:
  if ( v37 )
    RevertToSelf();
  if ( v4 )
  {
    if ( !g_fShutdownResolverDisabled && v4 != 1115 )
    {
      CSession::WaitForAsyncSwitchDesktop(qword_14008F950);
      if ( !v6 )
      {
        RtlEnterCriticalSection(&s_LogoffThreadCritSec);
        v6 = 1;
      }
      if ( g_SafeToSwitch )
      {
        WlAccessibilitySwitchDesktop((__int64)&xGlobalContext, 2LL, 0, 0);
        WluiReleaseUI();
      }
    }
    if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
    {
      v30 = UMgrInformFlags(1LL);
      v31 = Win32FromResult(v30);
      if ( v31 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids, v31);
        }
      }
    }
    if ( GlassReplacementSession && (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v41[0]) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v32 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids, v32);
      }
    }
  }
  if ( v38 )
  {
    if ( !v6 )
    {
      RtlEnterCriticalSection(&s_LogoffThreadCritSec);
      v6 = 1;
    }
    v33 = dword_14008FFA8;
    v34 = xGlobalContext;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(xGlobalContext + 16LL));
    *(_DWORD *)(v34 + 96) = v33;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v34 + 16));
    if ( qword_140090060 )
      v5 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140090060);
    v35 = v5;
  }
  if ( v6 )
    RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  _InterlockedDecrement(&dword_14009030C);
  if ( v39 )
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v40);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids, v35);
  }
}
