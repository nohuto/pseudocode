/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C380
 * Callers:
 *     <none>
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140004CF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400089A0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400098E0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x14000BBD8 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x14000E170 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x14000E348 (-GetLogoffFlags@CGlobalStore@@QEAAKXZ.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14000E748 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x14000E7EC (-AsyncTurnOffMonitor@CSession@@QEAAXXZ.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14000E8D0 (-IsHiberboot@@YAHK@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14000EBEC (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x14000ED14 (WluiGetShutdownResolverInfo.c)
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000F010 (-AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     IsWTSFreeMemoryPresent @ 0x14002AB10 (IsWTSFreeMemoryPresent.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x140046B80 (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v2; // rsi
  unsigned int LogoffFlags; // r12d
  int MachinePolicy; // ebx
  int v5; // ebx
  CGlobalStore *v6; // r13
  unsigned int v7; // eax
  CUser *v8; // rcx
  unsigned int v9; // ecx
  unsigned int v10; // edx
  unsigned int ShutdownResolverInfo; // eax
  unsigned int v12; // ebx
  CMachine *v13; // rcx
  CUser *v14; // rcx
  DWORD LastError; // eax
  DWORD *pBytesReturned; // [rsp+20h] [rbp-38h]
  int v18; // [rsp+60h] [rbp+8h] BYREF
  int v19; // [rsp+68h] [rbp+10h]
  DWORD v20; // [rsp+70h] [rbp+18h] BYREF
  LPWSTR ppBuffer; // [rsp+78h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids);
  }
  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v18 = 0;
  ppBuffer = 0LL;
  v20 = 0;
  LogoffFlags = CGlobalStore::GetLogoffFlags(*v2);
  WLEventWrite(&WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start, LogoffFlags);
  g_fSessionEndEventRequired = 1;
  CUser::LogoffCleanup(v2[3]);
  UnlockWindowStation(*((_QWORD *)v2[2] + 12));
  LockWindowStation(*((_QWORD *)v2[2] + 12));
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], (const WCHAR *)L"ForceApplicationDesktopSwitch", 0);
  if ( (unsigned int)AreVisibleLogoffScriptsSet((struct _WLSM_GLOBAL_CONTEXT *)v2) || MachinePolicy == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids);
    }
    CSession::ForceSwitchDesktopToDefaultDesktop(v2[2], &v18);
    if ( v18
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids);
    }
  }
  v5 = IsHiberboot(LogoffFlags);
  v19 = v5;
  if ( (unsigned int)CUser::ImpersonateUser((HANDLE *)v2[3]) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids);
    }
    v6 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v6 + 16));
    if ( !*((_QWORD *)v6 + 16) )
      SetLastError(0);
    v7 = InternalNotifyExecute(*((_QWORD *)v6 + 16), 0xDu, 0LL, 0LL, (__int64)pBytesReturned, 0LL);
    if ( v7 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids, v7);
      }
    }
    CUser::StopImpersonating(v8);
    v5 = v19;
  }
  if ( (LogoffFlags & 2) != 0 )
  {
    v9 = (LogoffFlags & 0x1000000) != 0 ? 1008 : 1205;
    v10 = 8;
  }
  else if ( (LogoffFlags & 9) != 0 || v5 )
  {
    v9 = 1204;
    v10 = 7;
  }
  else
  {
    v9 = 1003;
    v10 = 5;
  }
  WlDisplayStatusByResourceId(v9, v10, 0x10u, v2[3]);
  g_dwResolverWaitTime = 0;
  g_fResolverForceClicked = 0;
  g_fResolverShown = 0;
  g_fLogoffTimingDataRelevant = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids);
  }
  ShutdownResolverInfo = WluiGetShutdownResolverInfo();
  v12 = ShutdownResolverInfo;
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      18LL,
      &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids,
      ShutdownResolverInfo);
    v13 = WPP_GLOBAL_Control;
  }
  if ( v12 )
  {
    if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x2000) != 0 && *((_BYTE *)v13 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v13 + 2), 19LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids, v12);
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  if ( (unsigned __int8)IsWTSFreeMemoryPresent() && (unsigned __int8)IsWTSFreeMemoryPresent() )
  {
    if ( WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSConnectState, &ppBuffer, &v20) )
    {
      WTSFreeMemory(ppBuffer);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids, LastError);
    }
  }
  CSession::AsyncSwitchDesktop(v2[2]);
  if ( !(unsigned int)CUser::ImpersonateUser((HANDLE *)v2[3]) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids);
    }
    ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x810014u);
    CUser::StopImpersonating(v14);
  }
  if ( MEMORY[0x7FFE02D8] == *((_DWORD *)v2[2] + 22) && v19 )
  {
    CSession::AsyncTurnOffMonitor(v2[2]);
    *((_DWORD *)v2[2] + 54) = 1;
  }
  return WlStateMachineSetSignal(0, 0LL);
}
