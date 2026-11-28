/*
 * XREFs of ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x1400428D4
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400089C0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PseudoLogging_Off3_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042730 (-WLGeneric_PseudoLogging_Off3_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AsyncLogoffSupportSetUser(void *a1)
{
  RtlEnterCriticalSection(&s_LogoffThreadCritSec);
  hToken = a1;
  RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
}
