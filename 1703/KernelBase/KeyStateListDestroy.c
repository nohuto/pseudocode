/*
 * XREFs of KeyStateListDestroy @ 0x18007AC10
 * Callers:
 *     EnumTableClear @ 0x18007B2D8 (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x18007B39C (StateObjectListClear.c)
 *     EnumStateClear @ 0x18007B3DC (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(__int64 a1)
{
  StateObjectListClear(a1, EnumStateDestroy);
  EnumStateClear((void *)(a1 + 56));
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
