/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005250
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140005910 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x140005A38 (-Win32FromResult@@YAKJ@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x140005A54 (WluiGetShutdownResolverInfo.c)
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005E34 (-AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14000BD18 (-IsHiberboot@@YAHK@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14000E120 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140011080 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400136CC (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140015F18 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015F74 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14001CB88 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14001E2B0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x1400296A0 (-AsyncTurnOffMonitor@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002D584 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWTSFreeMemoryPresent @ 0x14002DBB0 (IsWTSFreeMemoryPresent.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x14004C848 (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 */

unsigned int __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  CMachine **v2; // rsi
  CMachine *v3; // rbx
  unsigned int v4; // r14d
  CUser *v5; // rbx
  unsigned int i; // ebx
  HANDLE *v7; // rdi
  unsigned int MachinePolicy; // ebx
  int v9; // r15d
  CMachine *v10; // rdi
  unsigned int v11; // eax
  CUser *v12; // rcx
  unsigned int v13; // edi
  unsigned int v14; // r14d
  struct CUser *v15; // rbx
  unsigned __int16 *String; // rax
  unsigned __int16 *v17; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int ShutdownResolverInfo; // eax
  unsigned int v20; // ebx
  CMachine *v21; // rcx
  int v22; // eax
  unsigned int v23; // eax
  CUser *v24; // rcx
  CMachine *v25; // rbx
  DWORD LastError; // eax
  int v28; // [rsp+30h] [rbp-68h] BYREF
  _DWORD v29[3]; // [rsp+38h] [rbp-60h] BYREF
  DWORD pBytesReturned; // [rsp+44h] [rbp-54h] BYREF
  LPWSTR ppBuffer; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v32[2]; // [rsp+50h] [rbp-48h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids);
  }
  v2 = (CMachine **)*((_QWORD *)a1 + 1);
  v28 = 0;
  ppBuffer = 0LL;
  pBytesReturned = 0;
  v3 = *v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
  v4 = *((_DWORD *)v3 + 24);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v3 + 16));
  v29[0] = v4;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start) )
  {
    v32[0] = v29;
    v32[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v32);
  }
  g_fSessionEndEventRequired = 1;
  v5 = v2[3];
  CUser::DeactivateLogonHoursTimers(v5);
  CUser::StopDeferredPostAuthenticationWork(v5);
  for ( i = 0; ; ++i )
  {
    v29[2] = i;
    if ( i >= 0xB )
      break;
    v7 = (HANDLE *)((char *)&unk_14008F7E0 + 8 * i);
    if ( *v7 )
    {
      CloseHandle(*v7);
      *v7 = 0LL;
    }
  }
  UnlockWindowStation(*((_QWORD *)v2[2] + 12));
  LockWindowStation(*((_QWORD *)v2[2] + 12));
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], L"ForceApplicationDesktopSwitch", 0);
  if ( (unsigned int)AreVisibleLogoffScriptsSet((struct _WLSM_GLOBAL_CONTEXT *)v2) || MachinePolicy == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids);
    }
    CSession::ForceSwitchDesktopToDefaultDesktop(v2[2], &v28);
    if ( v28
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids);
    }
  }
  v9 = IsHiberboot(v4);
  if ( CUser::ImpersonateUser(v2[3]) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids);
    }
    v10 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v10 + 16));
    if ( !*((_QWORD *)v10 + 16) )
      SetLastError(0);
    v11 = InternalNotifyExecute(*((_QWORD *)v10 + 16), 13LL, 0LL);
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids, v11);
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
  v15 = v2[3];
  if ( (unsigned __int8)IsWinLogonExtPresent() )
  {
    String = AllocAndLoadString(v13, v15);
    v17 = String;
    if ( String )
    {
      WlDisplayStatus(String, v14, 16LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v17);
    }
  }
  g_dwResolverWaitTime = 0;
  g_fResolverForceClicked = 0;
  g_fResolverShown = 0;
  g_fLogoffTimingDataRelevant = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids);
  }
  ShutdownResolverInfo = WluiGetShutdownResolverInfo();
  v20 = ShutdownResolverInfo;
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      18LL,
      &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids,
      ShutdownResolverInfo);
    v21 = WPP_GLOBAL_Control;
  }
  if ( v20 )
  {
    if ( v21 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v21 + 7) & 0x2000) != 0 && *((_BYTE *)v21 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v21 + 2), 19LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids, v20);
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  if ( (unsigned __int8)IsWTSFreeMemoryPresent() && (unsigned __int8)IsWTSFreeMemoryPresent() )
  {
    if ( WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSConnectState, &ppBuffer, &pBytesReturned) )
    {
      WTSFreeMemory(ppBuffer);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids, LastError);
    }
  }
  CSession::AsyncSwitchDesktop(v2[2]);
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v22 = UMgrInformFlags(0LL);
    v23 = Win32FromResult(v22);
    if ( v23 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids, v23);
      }
    }
  }
  if ( !CUser::ImpersonateUser(v2[3]) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids);
    }
    ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x810014u);
    CUser::StopImpersonating(v24);
  }
  v25 = v2[2];
  if ( RtlGetActiveConsoleId() == *((_DWORD *)v25 + 22) && v9 )
  {
    CSession::AsyncTurnOffMonitor(v2[2]);
    *((_DWORD *)v2[2] + 52) = 1;
  }
  return WlStateMachineSetSignal(0, 0LL);
}
