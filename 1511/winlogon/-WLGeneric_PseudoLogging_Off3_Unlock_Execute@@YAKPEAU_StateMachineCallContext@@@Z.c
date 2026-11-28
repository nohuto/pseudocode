/*
 * XREFs of ?WLGeneric_PseudoLogging_Off3_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003EE00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_PseudoLogging_Off3_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  void (__fastcall ***v2)(_QWORD, __int64); // rsi

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 248LL) = -1;
  v2 = *(void (__fastcall ****)(_QWORD, __int64))(v1 + 32);
  if ( v2 )
    (**v2)(*(_QWORD *)(v1 + 32), 1LL);
  *(_QWORD *)(v1 + 32) = 0LL;
  return WlStateMachineSetSignal(0LL, 0LL);
}
