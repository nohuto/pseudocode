/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020A80
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x140005A38 (-Win32FromResult@@YAKJ@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14000BD18 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000BDA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14000E120 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140011080 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x1400156AC (-GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015F74 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x140017890 (--_ECUser@@UEAAPEAXI@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WlSecureDesktopiShutdown @ 0x140025D08 (WlSecureDesktopiShutdown.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002893C (-WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400290AC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x1400293C0 (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x14002C720 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002D584 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002DD74 (IsDwmpNotifyUserLogoffPresent.c)
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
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
  unsigned int v9; // eax
  unsigned int v10; // eax
  int v11; // r12d
  void *v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rsi
  unsigned int v15; // eax
  CUser *v16; // rcx
  unsigned __int16 v17; // si
  unsigned int v18; // r15d
  HANDLE *v19; // rdi
  unsigned __int16 *String; // rax
  unsigned __int16 *v21; // rdi
  HANDLE ProcessHeap; // rax
  CUser *v23; // rcx
  unsigned int v24; // eax
  unsigned int v25; // r15d
  __int64 v26; // rdi
  __int64 v27; // rcx
  void *v28; // rdi
  DWORD LengthSid; // eax
  CUser *v30; // rcx
  CUser *(__fastcall *v31)(CUser *, char); // rax
  __int64 v33; // [rsp+20h] [rbp-88h]
  int v34; // [rsp+34h] [rbp-74h] BYREF
  int v35; // [rsp+38h] [rbp-70h] BYREF
  __int64 v36; // [rsp+40h] [rbp-68h] BYREF
  _DWORD v37[4]; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v38[3]; // [rsp+58h] [rbp-50h] BYREF
  DWORD v39; // [rsp+70h] [rbp-38h]
  int v40; // [rsp+74h] [rbp-34h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids);
  }
  v36 = 0LL;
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids);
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
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids, v7);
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
        &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids,
        (unsigned int)v8);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids);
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
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids, v10);
      }
    }
  }
  SetWindowStationUser(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL), &v36, 0LL, 0LL);
  v11 = IsHiberboot(v4);
  if ( (unsigned int)CUser::ImpersonateUser(*((HANDLE **)v2 + 3)) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids);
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x9Du, (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
    }
    v13 = WNetClearConnections(0LL);
    if ( v13
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids, v13);
    }
    if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogoff_Start);
      ThemesOnLogoff();
      WLEventWrite(&WLEvt_ThemesOnLogoff_Stop);
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids);
    }
    v34 = 0;
    v14 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v14 + 16));
    if ( !*(_QWORD *)(v14 + 128) )
      SetLastError(0);
    v15 = InternalNotifyExecute(
            *(_QWORD *)(v14 + 128),
            3u,
            (__int64)&v34,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            v33,
            0LL);
    if ( v15 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids, v15);
      }
    }
    CUser::StopImpersonating(v16);
    if ( (v4 & 2) != 0 )
    {
      v17 = 1205;
      if ( (v4 & 0x1000000) != 0 )
        v17 = 1008;
      v18 = 8;
    }
    else if ( (v4 & 9) != 0 || v11 )
    {
      v17 = 1204;
      v18 = 7;
    }
    else
    {
      v17 = 1003;
      v18 = 5;
    }
    v19 = (HANDLE *)*((_QWORD *)v2 + 3);
    if ( (unsigned __int8)IsWinLogonExtPresent() )
    {
      String = AllocAndLoadString(v17, v19);
      v21 = String;
      if ( String )
      {
        WlDisplayStatus((__int64)String, v18, 0x10u);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v21);
      }
    }
    if ( !(unsigned int)CUser::ImpersonateUser(*((HANDLE **)v2 + 3)) )
    {
      if ( (v4 & 0x20000) == 0 && (v4 & 0xB) != 0 )
      {
        v24 = LogoffFlagsToShutdownFlags(v4) | 0x23;
        if ( (v4 & 0x2000) != 0 )
          v24 |= 0x80000000;
        v25 = InternalInitiateShutdown(1u, v24, 0x500FFu, 0LL, 0);
        if ( v25 || (unsigned int)CallCheckForHiberbootRpc(0, 1u) )
        {
          v4 &= 0xFFFFFFF4;
          v37[2] = v4;
          v26 = *(_QWORD *)v2;
          RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
          *(_DWORD *)(v26 + 96) = v4;
          RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v26 + 16));
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_b3c98335408b32b14c80ceec3accf64c_Traceguids, v25);
          }
        }
      }
      CUser::StopImpersonating(v23);
    }
  }
  if ( (unsigned __int8)IsWinLogonExtPresent() && ((v4 & 0xB) == 0 || v11) )
  {
    v27 = *((_QWORD *)v2 + 3);
    v37[0] = *(_DWORD *)(v27 + 128);
    v37[1] = *(_DWORD *)(v27 + 132);
    NotifyInteractiveSessionLogoff(v37);
  }
  if ( qword_140090070 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        68LL,
        &WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids,
        *(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL));
    }
    WinSqmEndSession(qword_140090068);
    qword_140090068 = 0LL;
  }
  v28 = *(void **)(*((_QWORD *)v2 + 3) + 152LL);
  v35 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
  if ( v28 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogoff) )
  {
    v38[0] = &v35;
    v38[1] = 4LL;
    LengthSid = GetLengthSid(v28);
    v38[2] = v28;
    v39 = LengthSid;
    v40 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogoff, 2u, (PEVENT_DATA_DESCRIPTOR)v38);
  }
  v30 = (CUser *)*((_QWORD *)v2 + 3);
  if ( v30 )
  {
    v31 = **(CUser *(__fastcall ***)(CUser *, char))v30;
    if ( v31 == CUser::`vector deleting destructor' )
      CUser::`vector deleting destructor'(v30, 1);
    else
      v31(v30, 1);
  }
  *((_QWORD *)v2 + 3) = 0LL;
  UpdatePerUserSystemParameters(0LL);
  return WlStateMachineSetSignal(0LL, 0LL);
}
