/*
 * XREFs of EnumStateDestroy @ 0x1800555D0
 * Callers:
 *     EnumTableRemoveKey @ 0x180022720 (EnumTableRemoveKey.c)
 * Callees:
 *     EnumStateClear @ 0x1800559DC (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
