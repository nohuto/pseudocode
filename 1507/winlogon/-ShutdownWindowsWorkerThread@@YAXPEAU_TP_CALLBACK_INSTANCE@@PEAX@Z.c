/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14000D520
 * Callers:
 *     <none>
 * Callees:
 *     WluiReleaseUI @ 0x140001AD8 (WluiReleaseUI.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002140 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400088C0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400098E0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x140009C38 (WluiInformLogonUI.c)
 *     sub_140009FE0 @ 0x140009FE0 (sub_140009FE0.c)
 *     SignalManagerSetSignal @ 0x14000A7F0 (SignalManagerSetSignal.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x14000E170 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x14000E6EC (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14000E748 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14000E8D0 (-IsHiberboot@@YAHK@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14000EBEC (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140018A60 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140034AA0 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003D5D8 (WPP_SF_DD.c)
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  unsigned int v2; // ebx
  int v3; // eax
  int v4; // r14d
  int v5; // ebx
  unsigned int v6; // edi
  CMachine *v7; // rcx
  CMachine *v8; // rcx
  unsigned int v9; // esi
  unsigned int v10; // ebx
  unsigned int v11; // eax
  DWORD LastError; // eax
  DWORD v13; // eax
  CMachine *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  CMachine *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r9
  int v20; // ebx
  CMachine *v21; // rcx
  unsigned int v22; // esi
  __int64 v23; // rbx
  DWORD v24; // eax
  unsigned int v25; // [rsp+30h] [rbp-68h]
  char GlassReplacementSession; // [rsp+34h] [rbp-64h]
  int v27; // [rsp+38h] [rbp-60h]
  int v28; // [rsp+3Ch] [rbp-5Ch]
  unsigned int v29; // [rsp+40h] [rbp-58h]
  BOOL v30; // [rsp+44h] [rbp-54h]
  int v31; // [rsp+48h] [rbp-50h]
  _DWORD v32[4]; // [rsp+4Ch] [rbp-4Ch] BYREF
  int v33; // [rsp+5Ch] [rbp-3Ch]
  unsigned int v34; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v35[2]; // [rsp+68h] [rbp-30h] BYREF

  v2 = (unsigned int)a2;
  v25 = 0;
  v30 = 0;
  v28 = 0;
  v27 = 0;
  v31 = 0;
  v29 = (unsigned int)a2;
  v32[0] = -1;
  GlassReplacementSession = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids);
  }
  _InterlockedIncrement(&dword_140078F14);
  if ( dword_140078D00 )
  {
    RtlEnterCriticalSection(&s_LogoffThreadCritSec);
    v34 = v2;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start) )
    {
      v35[0] = &v34;
      v35[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v35);
    }
    v31 = 1;
    v27 = 1;
    v3 = CallCheckForHiberbootRpc(0, 0);
    v33 = v3;
    if ( !hToken )
    {
      v30 = 1;
      if ( v3 )
        dword_1400785B0 = v2;
      else
        dword_1400785B0 |= v2;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids, v2);
      }
      v4 = 13;
      goto LABEL_13;
    }
    g_ulLogoffStartTick = GetTickCount64();
    if ( (unsigned int)IsHiberboot(v2)
      && MEMORY[0x7FFE02D8] == *((_DWORD *)qword_1400786A0 + 22)
      && (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        v4 = 13;
      }
      else
      {
        v4 = 13;
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids);
      }
      GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                  L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                  0LL,
                                  v32);
      if ( GlassReplacementSession )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids, LastError);
      }
    }
    else
    {
      v4 = 13;
    }
    if ( !ImpersonateLoggedOnUser(hToken) )
    {
      v13 = GetLastError();
      v5 = v13;
      v25 = v13;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_133;
      }
      v15 = 16LL;
      goto LABEL_65;
    }
    v28 = 1;
    if ( dword_1400784EC && (v2 & 4) == 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v16 = 17LL;
LABEL_71:
        WPP_SF_(*((_QWORD *)v7 + 2), v16, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids);
        v5 = 0;
        goto LABEL_133;
      }
      goto LABEL_13;
    }
    if ( !dword_1400785B4 )
    {
      v6 = v29;
LABEL_27:
      v7 = WPP_GLOBAL_Control;
LABEL_28:
      if ( dword_1400785B4 )
      {
        if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x2000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
        {
          v16 = 25LL;
          goto LABEL_71;
        }
LABEL_13:
        v5 = 0;
        goto LABEL_133;
      }
      dword_1400785B4 = 1;
      dword_1400785B0 = v6;
      RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
      v27 = 0;
      CMachine::RegQueryDWORD(
        v8,
        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
        (const WCHAR *)L"FadePeriodConfiguration",
        334,
        (BYTE *)&g_FadeDelay);
      RevertToSelf();
      v28 = 0;
      EnterCriticalSection(&stru_140078CC8);
      sub_140009FE0();
      LeaveCriticalSection(&stru_140078CC8);
      if ( (dword_1400785B0 & 2) != 0 )
      {
        v9 = 1205;
        if ( (v6 & 0x1000000) != 0 )
          v9 = 1008;
        v10 = 8;
      }
      else if ( (v6 & 9) != 0 || v33 )
      {
        v9 = 1204;
        v10 = 7;
      }
      else
      {
        v9 = 1003;
        v10 = 5;
      }
      v32[2] = v9;
      v32[1] = v10;
      if ( !g_fShutdownResolverDisabled )
        WluiInformLogonUI(0, v10);
      WlDisplayStatusByResourceId(v9, v10, 0x10u, qword_1400786A8);
      if ( ImpersonateLoggedOnUser(hToken) )
      {
        v28 = 1;
        if ( g_fShutdownResolverDisabled )
          goto LABEL_38;
        RevertToSelf();
        v28 = 0;
        CSession::AsyncSwitchDesktop(qword_1400786A0);
        if ( ImpersonateLoggedOnUser(hToken) )
        {
          v28 = 1;
LABEL_38:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids, v6);
          }
          WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v6);
          v31 = 0;
          v11 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v6 & 0xFFFCFFFF | 0x10000);
          v5 = v11;
          v25 = v11;
          if ( v11
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              29LL,
              &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids,
              v6,
              v11);
          }
          v30 = v5 == 0;
          dword_1400785B4 = 0;
          goto LABEL_133;
        }
        v13 = GetLastError();
        v5 = v13;
        v25 = v13;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_133;
        }
        v15 = 27LL;
      }
      else
      {
        v13 = GetLastError();
        v5 = v13;
        v25 = v13;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_133;
        }
        v15 = 26LL;
      }
LABEL_65:
      WPP_SF_D(*((_QWORD *)v14 + 2), v15, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids, v13);
      goto LABEL_133;
    }
    if ( (v2 & 4) == 0 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_78;
      }
      v18 = 18LL;
      v19 = v2;
LABEL_77:
      WPP_SF_D(*((_QWORD *)v17 + 2), v18, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids, v19);
LABEL_78:
      dword_1400785B0 |= v2;
      v5 = 0;
      goto LABEL_133;
    }
    v19 = dword_1400785B0;
    if ( (dword_1400785B0 & 4) != 0 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_78;
      }
      v18 = 19LL;
      goto LABEL_77;
    }
    v6 = v2 | dword_1400785B0;
    v29 = v2 | dword_1400785B0;
    v20 = 0;
    v7 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      v32[3] = v20;
      if ( v20 >= 5 )
        goto LABEL_28;
      if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x2000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
        WPP_SF_D(*((_QWORD *)v7 + 2), 20LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids, v6);
      if ( !CancelShutdown() )
        goto LABEL_95;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        goto LABEL_100;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        break;
LABEL_96:
      if ( v21 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v21 + 7) & 0x2000) != 0 && *((_BYTE *)v21 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v21 + 2), 22LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids);
LABEL_100:
      Sleep(0x3E8u);
      if ( !dword_1400785B4 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids);
          goto LABEL_27;
        }
        goto LABEL_28;
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids);
        v7 = WPP_GLOBAL_Control;
      }
      ++v20;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids, v6);
LABEL_95:
    v21 = WPP_GLOBAL_Control;
    goto LABEL_96;
  }
  v5 = 1115;
  v25 = 1115;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids);
  }
  v4 = 13;
LABEL_133:
  if ( v28 )
    RevertToSelf();
  if ( v5 )
  {
    if ( !g_fShutdownResolverDisabled && v5 != 1115 )
    {
      CSession::WaitForAsyncSwitchDesktop(qword_1400786A0);
      if ( !v27 )
      {
        RtlEnterCriticalSection(&s_LogoffThreadCritSec);
        v27 = 1;
      }
      if ( g_SafeToSwitch )
      {
        WlAccessibilitySwitchDesktop((__int64)&xGlobalContext, 2LL, 0, 0);
        WluiReleaseUI();
      }
    }
    if ( GlassReplacementSession && (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v32[0]) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v24 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids, v24);
      }
    }
  }
  if ( v30 )
  {
    if ( !v27 )
    {
      RtlEnterCriticalSection(&s_LogoffThreadCritSec);
      v27 = 1;
    }
    v22 = dword_1400785B0;
    v23 = xGlobalContext;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(xGlobalContext + 16LL));
    *(_DWORD *)(v23 + 96) = v22;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v23 + 16));
    if ( qword_140078D60 )
      v4 = SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_140078D60,
             2u,
             *(_QWORD *)(*(_QWORD *)(qword_140078D60 + 32) + 16LL),
             0LL);
    v25 = v4;
  }
  if ( v27 )
    RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  _InterlockedDecrement(&dword_140078F14);
  if ( v31 )
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v29);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids, v25);
  }
}
