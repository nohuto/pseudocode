/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004450
 * Callers:
 *     <none>
 * Callees:
 *     ?StopUserPresencePolling@CUser@@QEAAXXZ @ 0x140001B10 (-StopUserPresencePolling@CUser@@QEAAXXZ.c)
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000407C (-AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x140004274 (WluiGetShutdownResolverInfo.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140004328 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14000A4A0 (-IsHiberboot@@YAHK@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000B820 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x140011F68 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140015F40 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140016380 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018DB0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14001B254 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14001BD18 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BE30 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x140029578 (-AsyncTurnOffMonitor@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C154 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002CB70 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x140051CEC (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 */

unsigned int __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  CMachine **v2; // rsi
  DWORD v3; // r14d
  CMachine *v4; // rbx
  unsigned int v5; // r13d
  CUser *v6; // r15
  unsigned int i; // ebx
  HANDLE *v8; // rdi
  unsigned int MachinePolicy; // ebx
  int v10; // r12d
  CMachine *v11; // rcx
  DWORD v12; // ebx
  CSession *v13; // rcx
  CUser *v14; // rdi
  unsigned int v15; // eax
  CUser *v16; // rcx
  unsigned int v17; // edi
  unsigned int v18; // r15d
  struct CUser *v19; // rbx
  unsigned __int16 *String; // rax
  unsigned __int16 *v21; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int ShutdownResolverInfo; // eax
  unsigned int v24; // ebx
  CSession *v25; // rcx
  unsigned int v26; // eax
  __int64 v27; // r9
  CMachine *v28; // rcx
  CSession *v29; // rcx
  CUser *v30; // rcx
  CMachine *v31; // rbx
  DWORD LastError; // eax
  DWORD v33; // eax
  int v35; // [rsp+30h] [rbp-68h] BYREF
  _DWORD v36[3]; // [rsp+38h] [rbp-60h] BYREF
  DWORD v37; // [rsp+44h] [rbp-54h]
  DWORD v38; // [rsp+48h] [rbp-50h]
  _QWORD v39[3]; // [rsp+50h] [rbp-48h] BYREF

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids);
  }
  v2 = (CMachine **)*((_QWORD *)a1 + 1);
  v3 = 0;
  v35 = 0;
  v4 = *v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
  v5 = *((_DWORD *)v4 + 24);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v4 + 16));
  v36[0] = v5;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start) )
  {
    v39[0] = v36;
    v39[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v39);
  }
  g_fSessionEndEventRequired = 1;
  v6 = v2[3];
  CUser::DeactivateLogonHoursTimers(v6);
  CUser::StopDeferredPostAuthenticationWork(v6);
  for ( i = 0; ; ++i )
  {
    v36[2] = i;
    if ( i >= 0xC )
      break;
    v8 = (HANDLE *)((char *)&unk_140096940 + 8 * i);
    if ( *v8 )
    {
      CloseHandle(*v8);
      *v8 = 0LL;
    }
  }
  CUser::StopUserPresencePolling((RTL_SRWLOCK *)v6);
  UnlockWindowStation(*((_QWORD *)v2[2] + 12));
  LockWindowStation(*((_QWORD *)v2[2] + 12));
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], L"ForceApplicationDesktopSwitch", 0);
  if ( (unsigned int)AreVisibleLogoffScriptsSet(v2) || MachinePolicy == 1 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids);
    }
    CSession::ForceSwitchDesktopToDefaultDesktop(v2[2], &v35);
    if ( v35
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids);
    }
  }
  v10 = IsHiberboot(v5);
  v11 = v2[3];
  v12 = 0;
  v37 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v11 + 17)) )
    goto LABEL_14;
  LastError = GetLastError();
  v12 = LastError;
  v37 = LastError;
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, LastError);
LABEL_14:
    v13 = WPP_GLOBAL_Control;
  }
  if ( v12 )
  {
    if ( v13 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x2000) != 0 && *((_BYTE *)v13 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v13 + 2), 16LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids);
  }
  else
  {
    if ( v13 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x100) != 0 && *((_BYTE *)v13 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v13 + 2), 14LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids);
    v14 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v14 + 16));
    if ( !*((_QWORD *)v14 + 16) )
      SetLastError(0);
    v15 = InternalNotifyExecute(*((_QWORD *)v14 + 16), 13LL, 0LL);
    if ( v15 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids, v15);
      }
    }
    CUser::StopImpersonating(v16);
  }
  if ( (v5 & 2) != 0 )
  {
    v17 = 1205;
    if ( (v5 & 0x1000000) != 0 )
      v17 = 1008;
    v18 = 8;
  }
  else if ( (v5 & 9) != 0 || v10 )
  {
    v17 = 1204;
    v18 = 7;
  }
  else
  {
    v17 = 1003;
    v18 = 5;
  }
  v19 = v2[3];
  if ( (unsigned __int8)IsWinLogonExtPresent() )
  {
    String = AllocAndLoadString(v17, v19);
    v21 = String;
    if ( String )
    {
      WlDisplayStatus(String, v18, 16LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v21);
    }
  }
  g_dwResolverWaitTime = 0;
  g_fResolverForceClicked = 0;
  g_fResolverShown = 0;
  g_fLogoffTimingDataRelevant = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids);
  }
  ShutdownResolverInfo = WluiGetShutdownResolverInfo();
  v24 = ShutdownResolverInfo;
  v25 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      18LL,
      &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids,
      ShutdownResolverInfo);
    v25 = WPP_GLOBAL_Control;
  }
  if ( v24 )
  {
    if ( v25 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v25 + 7) & 0x2000) != 0 && *((_BYTE *)v25 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v25 + 2), 19LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids, v24);
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  CSession::AsyncSwitchDesktop(v2[2]);
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v26 = UMgrInformFlags(0LL);
    v27 = v26;
    if ( (v26 & 0x1FFF0000) == 0x70000 )
      v27 = (unsigned __int16)v26;
    if ( (_DWORD)v27
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids, v27);
    }
  }
  v28 = v2[3];
  v38 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v28 + 17)) )
    goto LABEL_40;
  v33 = GetLastError();
  v3 = v33;
  v38 = v33;
  v29 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v33);
LABEL_40:
    v29 = WPP_GLOBAL_Control;
  }
  if ( !v3 )
  {
    if ( v29 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v29 + 7) & 0x2000) != 0 && *((_BYTE *)v29 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v29 + 2), 21LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids);
    ShutdownWindowsWrapper(v2, 0x810014u);
    CUser::StopImpersonating(v30);
  }
  v31 = v2[2];
  if ( RtlGetActiveConsoleId() == *((_DWORD *)v31 + 22) && v10 )
  {
    CSession::AsyncTurnOffMonitor(v2[2]);
    *((_DWORD *)v2[2] + 52) = 1;
  }
  return WlStateMachineSetSignal(0, 0LL);
}
