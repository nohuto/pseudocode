/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020350
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14000A17C (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000D370 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140010780 (-IsHiberboot@@YAHK@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400114B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140013910 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140015AB8 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015B14 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015B40 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001DBC0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400209AC (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x140020AD4 (-Win32FromResult@@YAKJ@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x140020AF0 (WluiGetShutdownResolverInfo.c)
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140020D70 (-AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x140027E90 (-AsyncTurnOffMonitor@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002B664 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWTSFreeMemoryPresent @ 0x14002BBF0 (IsWTSFreeMemoryPresent.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x140047EC0 (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rsi
  __int64 v3; // rbx
  unsigned int v4; // r15d
  PTP_TIMER *v5; // rbx
  unsigned int i; // ebx
  HANDLE *v7; // rdi
  int MachinePolicy; // ebx
  int v9; // r14d
  __int64 v10; // rdi
  unsigned int v11; // eax
  CUser *v12; // rcx
  unsigned __int16 v13; // cx
  unsigned int v14; // edx
  unsigned int ShutdownResolverInfo; // eax
  unsigned int v16; // ebx
  CMachine *v17; // rcx
  int v18; // eax
  unsigned int v19; // eax
  CUser *v20; // rcx
  DWORD LastError; // eax
  DWORD *pBytesReturned; // [rsp+20h] [rbp-78h]
  int v24; // [rsp+30h] [rbp-68h] BYREF
  DWORD v25; // [rsp+34h] [rbp-64h] BYREF
  int v26; // [rsp+38h] [rbp-60h]
  unsigned int v27; // [rsp+3Ch] [rbp-5Ch]
  unsigned int v28; // [rsp+40h] [rbp-58h] BYREF
  LPWSTR ppBuffer; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v30[2]; // [rsp+50h] [rbp-48h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
  }
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v24 = 0;
  ppBuffer = 0LL;
  v25 = 0;
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v28 = v4;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start) )
  {
    v30[0] = &v28;
    v30[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v30);
  }
  g_fSessionEndEventRequired = 1;
  v5 = (PTP_TIMER *)*((_QWORD *)v2 + 3);
  CUser::DeactivateLogonHoursTimers(v5);
  CUser::StopDeferredPostAuthenticationWork((CUser *)v5);
  for ( i = 0; ; ++i )
  {
    v27 = i;
    if ( i >= 0xA )
      break;
    v7 = &qword_140079510[i];
    if ( *v7 )
    {
      CloseHandle(*v7);
      *v7 = 0LL;
    }
  }
  UnlockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
  LockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
  MachinePolicy = CMachine::GetMachinePolicy(*((CMachine **)v2 + 1), (const WCHAR *)L"ForceApplicationDesktopSwitch", 0);
  if ( (unsigned int)AreVisibleLogoffScriptsSet(v2) || MachinePolicy == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
    }
    CSession::ForceSwitchDesktopToDefaultDesktop(*((CSession **)v2 + 2), &v24);
    if ( v24
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
    }
  }
  v9 = IsHiberboot(v4);
  v26 = v9;
  if ( (unsigned int)CUser::ImpersonateUser(*((HANDLE **)v2 + 3)) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
    }
    v10 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v10 + 16));
    if ( !*(_QWORD *)(v10 + 128) )
      SetLastError(0);
    v11 = InternalNotifyExecute(*(_QWORD *)(v10 + 128), 0xDu, 0LL, 0LL, (__int64)pBytesReturned, 0LL);
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids, v11);
      }
    }
    CUser::StopImpersonating(v12);
  }
  if ( (v4 & 2) != 0 )
  {
    v13 = 1205;
    if ( (v4 & 0x1000000) != 0 )
      v13 = 1008;
    v14 = 8;
  }
  else if ( (v4 & 9) != 0 || v9 )
  {
    v13 = 1204;
    v14 = 7;
  }
  else
  {
    v13 = 1003;
    v14 = 5;
  }
  WlDisplayStatusByResourceId(v13, v14, 0x10u, *((HANDLE **)v2 + 3));
  g_dwResolverWaitTime = 0;
  g_fResolverForceClicked = 0;
  g_fResolverShown = 0;
  g_fLogoffTimingDataRelevant = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
  }
  ShutdownResolverInfo = WluiGetShutdownResolverInfo();
  v16 = ShutdownResolverInfo;
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      18LL,
      &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids,
      ShutdownResolverInfo);
    v17 = WPP_GLOBAL_Control;
  }
  if ( v16 )
  {
    if ( v17 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v17 + 7) & 0x2000) != 0 && *((_BYTE *)v17 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v17 + 2), 19LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids, v16);
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  if ( (unsigned __int8)IsWTSFreeMemoryPresent() && (unsigned __int8)IsWTSFreeMemoryPresent() )
  {
    if ( WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSConnectState, &ppBuffer, &v25) )
    {
      WTSFreeMemory(ppBuffer);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids, LastError);
    }
  }
  CSession::AsyncSwitchDesktop(*((_QWORD *)v2 + 2));
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v18 = UMgrInformFlags(0LL);
    v19 = Win32FromResult(v18);
    if ( v19 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids, v19);
      }
    }
  }
  if ( !(unsigned int)CUser::ImpersonateUser(*((HANDLE **)v2 + 3)) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
    }
    ShutdownWindowsWrapper(v2, 0x810014u);
    CUser::StopImpersonating(v20);
  }
  if ( v26 && MEMORY[0x7FFE02D8] == *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL) )
  {
    CSession::AsyncTurnOffMonitor(*((PVOID *)v2 + 2));
    *(_DWORD *)(*((_QWORD *)v2 + 2) + 216LL) = 1;
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
