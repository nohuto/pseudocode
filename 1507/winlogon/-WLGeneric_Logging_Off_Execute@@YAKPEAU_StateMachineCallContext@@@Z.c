/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140004CF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400098E0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x14000BB90 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x14000BC28 (-GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ.c)
 *     ?CloseHKeyCurrentUser@CUser@@QEAAXXZ @ 0x14000BE0C (-CloseHKeyCurrentUser@CUser@@QEAAXXZ.c)
 *     ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z @ 0x14000D04C (-WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14000DEDC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x14000E348 (-GetLogoffFlags@CGlobalStore@@QEAAKXZ.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14000E8D0 (-IsHiberboot@@YAHK@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14000E9DC (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x14000EA50 (-Win32FromResult@@YAKJ@Z.c)
 *     WlSecureDesktopiShutdown @ 0x14000EA6C (WlSecureDesktopiShutdown.c)
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000EB28 (-WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x14000EBB4 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140018A60 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 *     IsThemesOnLogoffPresent @ 0x140029740 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x140029794 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002A5A4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002ACD4 (IsDwmpNotifyUserLogoffPresent.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_Logging_Off_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  unsigned int LogoffFlags; // r14d
  unsigned int v4; // eax
  int v5; // eax
  int v6; // eax
  unsigned int v7; // eax
  int v8; // r12d
  void *v9; // rcx
  unsigned int v10; // eax
  CGlobalStore *v11; // rsi
  unsigned int v12; // eax
  CUser *v13; // rcx
  unsigned int v14; // ecx
  unsigned int v15; // edx
  CUser *v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // r15d
  CGlobalStore *v19; // rdi
  __int64 v20; // rcx
  HANDLE *(__fastcall ***v21)(HANDLE *, char); // rdi
  HANDLE *(__fastcall *v22)(HANDLE *, char); // rsi
  __int64 v24; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+80h] [rbp+8h] BYREF
  __int64 v26; // [rsp+88h] [rbp+10h] BYREF
  int v27; // [rsp+90h] [rbp+18h] BYREF
  int v28; // [rsp+94h] [rbp+1Ch]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids);
  }
  v26 = 0LL;
  v2 = *((_QWORD *)a1 + 1);
  LogoffFlags = CGlobalStore::GetLogoffFlags(*(CGlobalStore **)v2);
  AsyncLogoffSupportSetUser(0LL);
  CUser::GenerateLogoffInitiatedAudit(*(CUser **)(v2 + 24));
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids);
  }
  CUser::CloseHKeyCurrentUser(*(CUser **)(v2 + 24));
  UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  v4 = WlAccessibilityOnLogoff((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( v4
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids, v4);
  }
  v5 = WlSecureDesktopiShutdown();
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        26LL,
        &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids,
        (unsigned int)v5);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids);
  }
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v6 = UMgrInformUserLogoff(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL));
    v7 = Win32FromResult(v6);
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids, v7);
      }
    }
  }
  SetWindowStationUser(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL), &v26, 0LL, 0LL);
  v8 = IsHiberboot(LogoffFlags);
  if ( (unsigned int)CUser::ImpersonateUser(*(HANDLE **)(v2 + 24)) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids);
    }
  }
  else
  {
    v9 = *(void **)(*(_QWORD *)(v2 + 24) + 376LL);
    if ( v9
      && WaitForSingleObject(v9, 0x1Eu) == 258
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 155LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
    }
    v10 = WNetClearConnections(0LL);
    if ( v10
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids, v10);
    }
    if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogoff_Start);
      ThemesOnLogoff();
      WLEventWrite(&WLEvt_ThemesOnLogoff_Stop);
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids);
    }
    v25 = 0;
    v11 = *(CGlobalStore **)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v11 + 16));
    if ( !*((_QWORD *)v11 + 16) )
      SetLastError(0);
    v12 = InternalNotifyExecute(
            *((_QWORD *)v11 + 16),
            3u,
            (__int64)&v25,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            v24,
            0LL);
    if ( v12 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids, v12);
      }
    }
    CUser::StopImpersonating(v13);
    if ( (LogoffFlags & 2) != 0 )
    {
      v14 = 1205;
      if ( (LogoffFlags & 0x1000000) != 0 )
        v14 = 1008;
      v15 = 8;
    }
    else if ( (LogoffFlags & 9) != 0 || v8 )
    {
      v14 = 1204;
      v15 = 7;
    }
    else
    {
      v14 = 1003;
      v15 = 5;
    }
    WlDisplayStatusByResourceId(v14, v15, 0x10u, *(struct CUser **)(v2 + 24));
    if ( !(unsigned int)CUser::ImpersonateUser(*(HANDLE **)(v2 + 24)) )
    {
      if ( (LogoffFlags & 0x20000) == 0 && (LogoffFlags & 0xB) != 0 )
      {
        v17 = LogoffFlagsToShutdownFlags(LogoffFlags) | 0x23;
        if ( (LogoffFlags & 0x2000) != 0 )
          v17 |= 0x80000000;
        v18 = InternalInitiateShutdown(1u, v17, 0x500FFu, 0LL, 0);
        if ( v18 || (unsigned int)CallCheckForHiberbootRpc(0, 1u) )
        {
          LogoffFlags &= 0xFFFFFFF4;
          v19 = *(CGlobalStore **)v2;
          RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
          *((_DWORD *)v19 + 24) = LogoffFlags;
          RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v19 + 16));
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_6c90d8f283b13f52bff6715c4eba3f42_Traceguids, v18);
          }
        }
      }
      CUser::StopImpersonating(v16);
    }
  }
  if ( (unsigned __int8)IsWinLogonExtPresent() && ((LogoffFlags & 0xB) == 0 || v8) )
  {
    v20 = *(_QWORD *)(v2 + 24);
    v27 = *(_DWORD *)(v20 + 120);
    v28 = *(_DWORD *)(v20 + 124);
    NotifyInteractiveSessionLogoff(&v27);
  }
  if ( qword_140078D70 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        66LL,
        &WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids,
        *(unsigned int *)(*(_QWORD *)(v2 + 16) + 88LL));
    }
    WinSqmEndSession(qword_140078D68);
    qword_140078D68 = 0LL;
  }
  WLEventWriteWinSqmUserSessionChange(
    &WLEvt_WinSqmUserLogoff,
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
    *(void **)(*(_QWORD *)(v2 + 24) + 144LL));
  v21 = *(HANDLE *(__fastcall ****)(HANDLE *, char))(v2 + 24);
  if ( v21 )
  {
    v22 = **v21;
    if ( v22 == CUser::`vector deleting destructor' )
      CUser::`vector deleting destructor'(*(HANDLE **)(v2 + 24), 1);
    else
      v22(*(HANDLE **)(v2 + 24), 1);
  }
  *(_QWORD *)(v2 + 24) = 0LL;
  UpdatePerUserSystemParameters(0LL);
  return WlStateMachineSetSignal(0, 0LL);
}
