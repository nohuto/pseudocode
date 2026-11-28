/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400014B0
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x140001760 (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400017D8 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLoggingPr.c)
 *     WluiReleaseUI @ 0x140001910 (WluiReleaseUI.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140001944 (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140001978 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003A6C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140011080 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015F74 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 */

unsigned int __fastcall WLGeneric_PostUnlockActions_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rdi
  unsigned int v2; // eax
  CGlobalStore *v3; // rsi
  unsigned int v4; // eax
  CUser *v5; // rcx
  __int64 WinLogonActivity; // rax
  int v7; // ecx
  int v9; // [rsp+30h] [rbp-78h] BYREF
  int v10; // [rsp+34h] [rbp-74h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  int *v12; // [rsp+60h] [rbp-48h]
  int v13; // [rsp+68h] [rbp-40h]
  int v14; // [rsp+6Ch] [rbp-3Ch]
  int *v15; // [rsp+70h] [rbp-38h]
  int v16; // [rsp+78h] [rbp-30h]
  int v17; // [rsp+7Ch] [rbp-2Ch]

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  v2 = CUser::ImpersonateUser(v1[3]);
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v2);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 81LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
    }
    v3 = *v1;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v1 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v3 + 16));
    if ( !*((_QWORD *)v3 + 16) )
      SetLastError(0);
    v4 = InternalNotifyExecute(*((_QWORD *)v3 + 16), 5LL, 0LL);
    if ( v4 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v4);
      }
    }
    CUser::StopImpersonating(v5);
  }
  AsyncLogoffSupportSessionLocked(0);
  WlAccessibilitySwitchDesktop(v1, 2LL, 1000LL, 65LL);
  WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
  WluiReleaseUI();
  WinLogonActivity = CGlobalStore::GetWinLogonActivity(*v1);
  if ( WinLogonActivity )
  {
    *(_DWORD *)WinLogonActivity = 2;
    if ( hProvider > 5u
      && (qword_14008B1B0 & 0x400000000000LL) != 0
      && (qword_14008B1B8 & 0x400000000000LL) == qword_14008B1B8 )
    {
      v7 = *((_DWORD *)v1[2] + 22);
      v14 = 0;
      v10 = 0;
      v17 = 0;
      v12 = &v9;
      v15 = &v10;
      v9 = v7;
      v13 = 4;
      v16 = 4;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_140078B2B,
        (LPCGUID)(WinLogonActivity + 8),
        0LL,
        4u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    CGlobalStore::DeleteWinLogonActivity(*v1);
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  NotifyPowerMgmt(0);
  return WlStateMachineSetSignal(0, 0LL);
}
