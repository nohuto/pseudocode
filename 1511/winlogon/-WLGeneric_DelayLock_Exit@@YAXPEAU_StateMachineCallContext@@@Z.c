/*
 * XREFs of ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003D540
 * Callers:
 *     <none>
 * Callees:
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140001240 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     ?ToResetIRTimeout@@YAKXZ @ 0x1400498BC (-ToResetIRTimeout@@YAKXZ.c)
 */

void __fastcall WLGeneric_DelayLock_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rcx

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x86u, (__int64)&WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
  }
  if ( *((_DWORD *)a1 + 17) == 34 )
  {
    g_fIgnoreLockEvent = 1;
    WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  }
  if ( byte_14007A0A1 )
  {
    byte_14007A0A1 = 0;
    ToResetIRTimeout();
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  byte_14007A0A0 = 0;
  WluiAbortUIThread(v2);
  AsyncLogoffSupportSessionLocked(0);
}
