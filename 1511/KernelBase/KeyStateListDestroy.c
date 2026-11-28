/*
 * XREFs of KeyStateListDestroy @ 0x1800554B0
 * Callers:
 *     EnumTableClear @ 0x180055874 (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x180055950 (StateObjectListClear.c)
 *     EnumStateClear @ 0x1800559DC (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(__int64 a1)
{
  StateObjectListClear(a1, EnumStateDestroy);
  EnumStateClear((void *)(a1 + 56));
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
