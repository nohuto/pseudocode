/*
 * XREFs of KeyStateListDestroy @ 0x18001D6B0
 * Callers:
 *     EnumTableClear @ 0x18002030C (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x1800203D0 (StateObjectListClear.c)
 *     EnumStateClear @ 0x1800206BC (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(__int64 a1)
{
  StateObjectListClear(a1, EnumStateDestroy);
  EnumStateClear((void *)(a1 + 56));
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
