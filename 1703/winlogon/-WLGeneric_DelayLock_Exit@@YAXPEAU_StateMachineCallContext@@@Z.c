/*
 * XREFs of ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400419F0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002158 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x1400028DC (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAXXZ @ 0x14002ADBC (-StartUserPresencePolling@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     ?ToResetIRTimeout@@YAKXZ @ 0x140060D94 (-ToResetIRTimeout@@YAKXZ.c)
 *     WluiReleaseUI @ 0x140071F70 (WluiReleaseUI.c)
 */

void __fastcall WLGeneric_DelayLock_Exit(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rdi
  void *v3; // rcx

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x87u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  if ( byte_1400979C1 )
  {
    byte_1400979C1 = 0;
    ToResetIRTimeout();
  }
  v3 = (void *)*((_QWORD *)a1 + 4);
  byte_1400979C0 = 0;
  WluiAbortUIThread(v3);
  if ( *((_DWORD *)a1 + 17) == 35 )
  {
    g_fIgnoreLockEvent = 1;
    WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  }
  else if ( !*((_DWORD *)a1 + 17) )
  {
    WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
    WluiReleaseUI();
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x88u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
    }
    CUser::StartUserPresencePolling(*(RTL_SRWLOCK **)(v2 + 24));
  }
  AsyncLogoffSupportSessionLocked(0);
}
