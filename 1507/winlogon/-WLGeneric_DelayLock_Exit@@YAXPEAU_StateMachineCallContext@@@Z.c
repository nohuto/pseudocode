/*
 * XREFs of ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003C380
 * Callers:
 *     <none>
 * Callees:
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140003B60 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     ?ToResetIRTimeout@@YAKXZ @ 0x14004857C (-ToResetIRTimeout@@YAKXZ.c)
 */

void __fastcall WLGeneric_DelayLock_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rcx

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x82u, (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
  if ( *((_DWORD *)a1 + 17) == 34 )
  {
    g_fIgnoreLockEvent = 1;
    WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  }
  if ( byte_140079021 )
  {
    byte_140079021 = 0;
    ToResetIRTimeout();
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  byte_140079020 = 0;
  WluiAbortUIThread(v2);
  AsyncLogoffSupportSessionLocked(0);
}
