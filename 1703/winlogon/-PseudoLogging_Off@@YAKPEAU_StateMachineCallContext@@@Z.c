/*
 * XREFs of ?PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140044640
 * Callers:
 *     ?WLGeneric_PseudoLogging_Off1_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140044790 (-WLGeneric_PseudoLogging_Off1_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400447E0 (-WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140028F64 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14002926C (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x140039050 (-GetLogoffFlags@CGlobalStore@@QEAAKXZ.c)
 */

__int64 __fastcall PseudoLogging_Off(CGlobalStore ***a1)
{
  int LogoffFlags; // eax
  int v2; // eax

  LogoffFlags = CGlobalStore::GetLogoffFlags(*a1[1]);
  if ( (LogoffFlags & 0xB) != 0 && (LogoffFlags & 0x20000) == 0 )
  {
    v2 = LogoffFlagsToShutdownFlags(LogoffFlags);
    InternalInitiateShutdown(0, v2 | 0x23, 0x500FFu, 0LL, 0);
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
