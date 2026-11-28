/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005C70
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140004B24 (-WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WlSecureDesktopiShutdown @ 0x140004BA8 (WlSecureDesktopiShutdown.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14000A4A0 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000A520 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140015F40 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140016380 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018DB0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x14001B428 (-GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BE30 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x140020400 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140028F64 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14002926C (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x14002C104 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14002C154 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002CB70 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002D024 (IsDwmpNotifyUserLogoffPresent.c)
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_Logging_Off_Execute(struct _StateMachineCallContext *a1)
{
  CSession **v2; // rbx
  CSession *v3; // rdi
  unsigned int v4; // r14d
  CSession *v5; // rdi
  HKEY v6; // rcx
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // r9
  int v11; // r12d
  DWORD v12; // edi
  void *v13; // rcx
  unsigned int v14; // eax
  CSession *v15; // rsi
  unsigned int v16; // eax
  CUser *v17; // rcx
  unsigned int v18; // esi
  unsigned int v19; // r15d
  struct CUser *v20; // rdi
  unsigned __int16 *String; // rax
  unsigned __int16 *v22; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int v24; // eax
  unsigned __int8 v25; // dl
  unsigned int v26; // r15d
  CSession *v27; // rdi
  CSession *v28; // rcx
  void *v29; // rdi
  DWORD LengthSid; // eax
  CUser *v31; // rcx
  void *(__fastcall *v32)(CUser *__hidden, unsigned int); // rax
  DWORD LastError; // eax
  int v35; // [rsp+38h] [rbp-80h] BYREF
  int v36; // [rsp+40h] [rbp-78h] BYREF
  __int64 v37; // [rsp+48h] [rbp-70h] BYREF
  _DWORD v38[4]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v39[3]; // [rsp+60h] [rbp-58h] BYREF
  DWORD v40; // [rsp+78h] [rbp-40h]
  int v41; // [rsp+7Ch] [rbp-3Ch]

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids);
  }
  v37 = 0LL;
  v2 = (CSession **)*((_QWORD *)a1 + 1);
  v3 = *v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
  v4 = *((_DWORD *)v3 + 24);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v3 + 16));
  RtlEnterCriticalSection(&s_LogoffThreadCritSec);
  hToken = 0LL;
  RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  CUser::GenerateLogoffInitiatedAudit(v2[3]);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids);
  }
  v5 = v2[3];
  v6 = (HKEY)*((_QWORD *)v5 + 28);
  if ( v6 )
  {
    RegCloseKey(v6);
    *((_QWORD *)v5 + 28) = 0LL;
  }
  UnlockWindowStation(*((_QWORD *)v2[2] + 12));
  LockWindowStation(*((_QWORD *)v2[2] + 12));
  v7 = WlAccessibilityOnLogoff(v2);
  if ( v7
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids, v7);
  }
  v8 = WlSecureDesktopiShutdown();
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        26LL,
        &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids,
        (unsigned int)v8);
    }
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids);
  }
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v9 = UMgrInformUserLogoff(*((_QWORD *)v2[3] + 17));
    v10 = v9;
    if ( (v9 & 0x1FFF0000) == 0x70000 )
      v10 = (unsigned __int16)v9;
    if ( (_DWORD)v10
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids, v10);
    }
  }
  SetWindowStationUser(*((_QWORD *)v2[2] + 12), &v37, 0LL, 0LL);
  v11 = IsHiberboot(v4);
  v12 = 0;
  if ( !ImpersonateLoggedOnUser(*((HANDLE *)v2[3] + 17)) )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, LastError);
    }
  }
  if ( !v12 )
  {
    v13 = (void *)*((_QWORD *)v2[3] + 50);
    if ( v13
      && WaitForSingleObject(v13, 0x1Eu) == 258
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 160LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
    }
    v14 = WNetClearConnections(0LL);
    if ( v14
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids, v14);
    }
    if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids);
      }
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Start);
      DwmpNotifyUserLogoff();
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Stop);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogoff_Start);
      ThemesOnLogoff();
      WLEventWrite(&WLEvt_ThemesOnLogoff_Stop);
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids);
    }
    v35 = 0;
    v15 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v15 + 16));
    if ( !*((_QWORD *)v15 + 16) )
      SetLastError(0);
    v16 = InternalNotifyExecute(*((_QWORD *)v15 + 16), 3LL, &v35);
    if ( v16 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids, v16);
      }
    }
    CUser::StopImpersonating(v17);
  }
  if ( (v4 & 2) != 0 )
  {
    v18 = 1205;
    if ( (v4 & 0x1000000) != 0 )
      v18 = 1008;
    v19 = 8;
  }
  else if ( (v4 & 9) != 0 || v11 )
  {
    v18 = 1204;
    v19 = 7;
  }
  else
  {
    v18 = 1003;
    v19 = 5;
  }
  v20 = v2[3];
  if ( (unsigned __int8)IsWinLogonExtPresent() )
  {
    String = AllocAndLoadString(v18, v20);
    v22 = String;
    if ( String )
    {
      WlDisplayStatus(String, v19, 16LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v22);
    }
  }
  if ( (v4 & 0x20000) == 0 && (v4 & 0xB) != 0 )
  {
    v24 = LogoffFlagsToShutdownFlags(v4) | 0x23;
    if ( (v4 & 0x2000) != 0 )
      v24 |= 0x80000000;
    v26 = InternalInitiateShutdown(0, v24, 0x500FFu, 0LL, 0);
    if ( v26 || (unsigned int)CallCheckForHiberbootRpc(0, v25) )
    {
      v4 &= 0xFFFFFFF4;
      v38[2] = v4;
      v27 = *v2;
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
      *((_DWORD *)v27 + 24) = v4;
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v27 + 16));
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_4a9df617c32231990ff4a8bc821e51b3_Traceguids, v26);
      }
    }
  }
  if ( (unsigned __int8)IsWinLogonExtPresent() && ((v4 & 0xB) == 0 || v11) )
  {
    v28 = v2[3];
    v38[0] = *((_DWORD *)v28 + 32);
    v38[1] = *((_DWORD *)v28 + 33);
    NotifyInteractiveSessionLogoff(v38);
  }
  if ( qword_140097440 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        70LL,
        &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids,
        *((unsigned int *)v2[2] + 22));
    }
    WinSqmEndSession(qword_140097438);
    qword_140097438 = 0LL;
  }
  v29 = (void *)*((_QWORD *)v2[3] + 20);
  v36 = *((_DWORD *)v2[2] + 22);
  if ( v29 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogoff) )
  {
    v39[0] = &v36;
    v39[1] = 4LL;
    LengthSid = GetLengthSid(v29);
    v39[2] = v29;
    v40 = LengthSid;
    v41 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogoff, 2u, (PEVENT_DATA_DESCRIPTOR)v39);
  }
  v31 = v2[3];
  if ( v31 )
  {
    v32 = **(void *(__fastcall ***)(CUser *__hidden, unsigned int))v31;
    if ( v32 == CUser::`vector deleting destructor' )
      CUser::`vector deleting destructor'(v31, 1u);
    else
      v32(v31, 1u);
  }
  v2[3] = 0LL;
  UpdatePerUserSystemParameters(0LL);
  return WlStateMachineSetSignal(0LL, 0LL);
}
