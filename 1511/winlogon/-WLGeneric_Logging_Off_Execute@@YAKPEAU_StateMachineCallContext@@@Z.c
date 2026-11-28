/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001B350
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140010780 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140010800 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400114B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x140015250 (-GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015B14 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015B40 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x1400178C0 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001DBC0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x140020AD4 (-Win32FromResult@@YAKJ@Z.c)
 *     WlSecureDesktopiShutdown @ 0x140020E4C (WlSecureDesktopiShutdown.c)
 *     ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z @ 0x140027044 (-WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z.c)
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140027218 (-WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140027880 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x140027B94 (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 *     IsThemesOnLogoffPresent @ 0x14002A800 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002B664 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002BDB4 (IsDwmpNotifyUserLogoffPresent.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_Logging_Off_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rbx
  __int64 v3; // rdi
  unsigned int v4; // r14d
  __int64 v5; // rdi
  HKEY v6; // rcx
  unsigned int v7; // eax
  int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  int v11; // r12d
  void *v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rsi
  unsigned int v15; // eax
  CUser *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  CUser *v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // r15d
  __int64 v22; // rdi
  __int64 v23; // rcx
  CUser *(__fastcall ***v24)(CUser *, char); // rdi
  CUser *(__fastcall *v25)(CUser *, char); // rsi
  __int64 v27; // [rsp+20h] [rbp-58h]
  int v28; // [rsp+80h] [rbp+8h] BYREF
  __int64 v29; // [rsp+88h] [rbp+10h] BYREF
  int v30; // [rsp+90h] [rbp+18h] BYREF
  int v31; // [rsp+94h] [rbp+1Ch]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
  }
  v29 = 0LL;
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  RtlEnterCriticalSection(&s_LogoffThreadCritSec);
  hToken = 0LL;
  RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  CUser::GenerateLogoffInitiatedAudit(*((CUser **)v2 + 3));
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
  }
  v5 = *((_QWORD *)v2 + 3);
  v6 = *(HKEY *)(v5 + 216);
  if ( v6 )
  {
    RegCloseKey(v6);
    *(_QWORD *)(v5 + 216) = 0LL;
  }
  UnlockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
  LockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
  v7 = WlAccessibilityOnLogoff(v2);
  if ( v7
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids, v7);
  }
  v8 = WlSecureDesktopiShutdown();
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        27LL,
        &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids,
        (unsigned int)v8);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
  }
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v9 = UMgrInformUserLogoff(*(_QWORD *)(*((_QWORD *)v2 + 3) + 136LL));
    v10 = Win32FromResult(v9);
    if ( v10 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids, v10);
      }
    }
  }
  SetWindowStationUser(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL), &v29, 0LL, 0LL);
  v11 = IsHiberboot(v4);
  if ( (unsigned int)CUser::ImpersonateUser(*((HANDLE **)v2 + 3)) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
    }
  }
  else
  {
    v12 = *(void **)(*((_QWORD *)v2 + 3) + 392LL);
    if ( v12
      && WaitForSingleObject(v12, 0x1Eu) == 258
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 155LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
    }
    v13 = WNetClearConnections(0LL);
    if ( v13
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids, v13);
    }
    if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
      }
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Start);
      DwmpNotifyUserLogoff();
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Stop);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogoff_Start);
      ThemesOnLogoff();
      WLEventWrite(&WLEvt_ThemesOnLogoff_Stop);
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
    }
    v28 = 0;
    v14 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v14 + 16));
    if ( !*(_QWORD *)(v14 + 128) )
      SetLastError(0);
    v15 = InternalNotifyExecute(
            *(_QWORD *)(v14 + 128),
            3u,
            (__int64)&v28,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            v27,
            0LL);
    if ( v15 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids, v15);
      }
    }
    CUser::StopImpersonating(v16);
    if ( (v4 & 2) != 0 )
    {
      v17 = 1205LL;
      if ( (v4 & 0x1000000) != 0 )
        v17 = 1008LL;
      v18 = 8LL;
    }
    else if ( (v4 & 9) != 0 || v11 )
    {
      v17 = 1204LL;
      v18 = 7LL;
    }
    else
    {
      v17 = 1003LL;
      v18 = 5LL;
    }
    WlDisplayStatusByResourceId(v17, v18, 16LL);
    if ( !(unsigned int)CUser::ImpersonateUser(*((HANDLE **)v2 + 3)) )
    {
      if ( (v4 & 0x20000) == 0 && (v4 & 0xB) != 0 )
      {
        v20 = LogoffFlagsToShutdownFlags(v4) | 0x23;
        if ( (v4 & 0x2000) != 0 )
          v20 |= 0x80000000;
        v21 = InternalInitiateShutdown(1u, v20, 0x500FFu, 0LL, 0);
        if ( v21 || (unsigned int)CallCheckForHiberbootRpc(0, 1u) )
        {
          v4 &= 0xFFFFFFF4;
          v22 = *(_QWORD *)v2;
          RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
          *(_DWORD *)(v22 + 96) = v4;
          RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v22 + 16));
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids, v21);
          }
        }
      }
      CUser::StopImpersonating(v19);
    }
  }
  if ( (unsigned __int8)IsWinLogonExtPresent() && ((v4 & 0xB) == 0 || v11) )
  {
    v23 = *((_QWORD *)v2 + 3);
    v30 = *(_DWORD *)(v23 + 128);
    v31 = *(_DWORD *)(v23 + 132);
    NotifyInteractiveSessionLogoff(&v30);
  }
  if ( qword_140079D40 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        68LL,
        &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids,
        *(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL));
    }
    WinSqmEndSession(qword_140079D38);
    qword_140079D38 = 0LL;
  }
  WLEventWriteWinSqmUserSessionChange(
    &WLEvt_WinSqmUserLogoff,
    *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL),
    *(void **)(*((_QWORD *)v2 + 3) + 152LL));
  v24 = (CUser *(__fastcall ***)(CUser *, char))*((_QWORD *)v2 + 3);
  if ( v24 )
  {
    v25 = **v24;
    if ( v25 == CUser::`vector deleting destructor' )
      CUser::`vector deleting destructor'(*((CUser **)v2 + 3), 1);
    else
      v25(*((CUser **)v2 + 3), 1);
  }
  *((_QWORD *)v2 + 3) = 0LL;
  UpdatePerUserSystemParameters(0LL);
  return WlStateMachineSetSignal(0LL, 0LL);
}
