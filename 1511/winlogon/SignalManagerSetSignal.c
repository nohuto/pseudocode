/*
 * XREFs of SignalManagerSetSignal @ 0x140022A30
 * Callers:
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x140004950 (-Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000AC80 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D6A0 (-WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D970 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E9F0 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000EA60 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000EEA0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000FF90 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010320 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010A60 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010C90 (-WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018C70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14001F250 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FE60 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140020F10 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140023810 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400242F0 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003E7E8 (WPP_SF_DD.c)
 */

__int64 __fastcall SignalManagerSetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        _BYTE *a4)
{
  __int64 v6; // r13
  unsigned int v8; // edi
  _BYTE *v9; // rsi
  __int64 v10; // rcx
  char *LockSemaphore; // rax
  DWORD LastError; // eax
  CMachine *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  char *v16; // rsi
  _QWORD *v17; // rcx
  _BYTE v19[24]; // [rsp+38h] [rbp-40h] BYREF
  _OWORD *v20; // [rsp+98h] [rbp+20h]

  v6 = a2;
  v8 = 0;
  memset(v19, 0, sizeof(v19));
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_fdd9db73baef1a6ed974e79d4e896711_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  if ( SetEvent(CriticalSection[1].DebugInfo) )
  {
    ++*((_DWORD *)CriticalSection[1].OwningThread + v6);
    v9 = v19;
    if ( a4 )
      v9 = a4;
    v20 = v9;
    if ( (*(_BYTE *)(a3 + 8) & 2) == 0 )
      goto LABEL_7;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        &WPP_fdd9db73baef1a6ed974e79d4e896711_Traceguids,
        (unsigned int)v6,
        *((_DWORD *)CriticalSection[1].OwningThread + v6));
    }
    if ( *((_DWORD *)CriticalSection[1].OwningThread + v6) == 1 )
    {
LABEL_7:
      v10 = 24 * v6;
      LockSemaphore = (char *)CriticalSection[1].LockSemaphore;
      *(_OWORD *)&LockSemaphore[v10] = *(_OWORD *)v9;
      *(_QWORD *)&LockSemaphore[v10 + 16] = *((_QWORD *)v9 + 2);
      *(_QWORD *)((char *)CriticalSection[1].LockSemaphore + v10 + 16) = 0LL;
    }
    else
    {
      v16 = (char *)CriticalSection[1].LockSemaphore + 24 * v6;
      if ( v16 )
      {
        while ( *((_QWORD *)v16 + 2) )
          v16 = (char *)*((_QWORD *)v16 + 2);
      }
      else
      {
        v16 = 0LL;
      }
      v17 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
      if ( !v17 )
      {
        v8 = 14;
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 19LL;
          v15 = 14LL;
          goto LABEL_21;
        }
        goto LABEL_36;
      }
      *(_OWORD *)v17 = *v20;
      v17[2] = 0LL;
      *((_QWORD *)v16 + 2) = v17;
      v8 = 0;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        20LL,
        &WPP_fdd9db73baef1a6ed974e79d4e896711_Traceguids,
        (unsigned int)v6,
        *((_DWORD *)CriticalSection[1].OwningThread + v6));
    }
    goto LABEL_36;
  }
  LastError = GetLastError();
  v8 = LastError;
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v14 = 17LL;
    v15 = LastError;
LABEL_21:
    WPP_SF_D(*((_QWORD *)v13 + 2), v14, &WPP_fdd9db73baef1a6ed974e79d4e896711_Traceguids, v15);
  }
LABEL_36:
  RtlLeaveCriticalSection(CriticalSection);
  return v8;
}
