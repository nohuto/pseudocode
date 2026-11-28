/*
 * XREFs of KeyStateListDestroy @ 0x180059A10
 * Callers:
 *     EnumTableClear @ 0x180059CEC (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x180059DC8 (StateObjectListClear.c)
 *     EnumStateClear @ 0x180059E44 (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(__int64 a1)
{
  StateObjectListClear(a1, EnumStateDestroy);
  EnumStateClear((void *)(a1 + 56));
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
