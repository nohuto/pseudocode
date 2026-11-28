/*
 * XREFs of ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14000BE3C
 * Callers:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x14000B9F4 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x14000BBD8 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003C4C0 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040030 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WaitForAndDeleteTimer @ 0x14000EFCC (WaitForAndDeleteTimer.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

void __fastcall CUser::DeactivateLogonHoursTimers(CUser *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 248);
  if ( *v2 )
    WaitForAndDeleteTimer(v2);
  if ( *((_QWORD *)this + 32) )
    WaitForAndDeleteTimer((char *)this + 256);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
  }
}
