/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400425A0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140001AB8 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002158 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140002478 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x14000252C (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018DB0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BE30 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StartUserPresencePolling@CUser@@QEAAXXZ @ 0x14002ADBC (-StartUserPresencePolling@CUser@@QEAAXXZ.c)
 *     ?SetDisplayHomeHub@CSession@@QEAAXH@Z @ 0x140038BB8 (-SetDisplayHomeHub@CSession@@QEAAXH@Z.c)
 *     ?GetDisplayHomeHub@CSession@@QEAAHXZ @ 0x140038C40 (-GetDisplayHomeHub@CSession@@QEAAHXZ.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z @ 0x140038E68 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140038FC8 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140039334 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WluiReleaseUI @ 0x140071F70 (WluiReleaseUI.c)
 */

__int64 __fastcall WLGeneric_PostUnlockActions_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rbx
  int DisplayHomeHub; // edi
  int v3; // eax
  void *NotifyConfig; // rax
  int v5; // eax
  CUser *v6; // rcx
  BOOL IsBoundToConsole; // eax
  __int64 v9; // [rsp+20h] [rbp-28h]

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  DisplayHomeHub = CSession::GetDisplayHomeHub(v1[2]);
  CSession::SetDisplayHomeHub(v1[2], 0);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  v3 = CUser::ImpersonateUser(v1[3], 0);
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x55u,
        (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids,
        v3);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x53u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
    }
    NotifyConfig = CGlobalStore::GetNotifyConfig(*v1, 0, 0LL);
    v5 = InternalNotifyExecute((__int64)NotifyConfig, 5u, 0LL, 0LL, v9, 0LL);
    if ( v5 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x54u,
          (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids,
          v5);
      }
    }
    CUser::StopImpersonating(v6);
  }
  AsyncLogoffSupportSessionLocked(0);
  if ( DisplayHomeHub )
    WlStateMachineSetSignal(32LL, 0LL);
  else
    WlAccessibilitySwitchDesktop((__int64)v1, 2LL, 0x3E8u, 65);
  WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
  IsBoundToConsole = CSession::IsBoundToConsole(v1[2]);
  CGlobalStore::StopGlobalTraceLoggingActivity(
    (RTL_SRWLOCK *)*v1,
    *((_DWORD *)v1[2] + 22),
    0,
    1,
    !IsBoundToConsole,
    0,
    0,
    0);
  if ( !DisplayHomeHub )
    WluiReleaseUI();
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x56u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  CUser::StartUserPresencePolling((RTL_SRWLOCK *)v1[3]);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x57u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  NotifyPowerMgmt(0);
  return WlStateMachineSetSignal(0LL, 0LL);
}
