/*
 * XREFs of EnumStateDestroy @ 0x1800200A0
 * Callers:
 *     EnumTableRemoveKey @ 0x18001FFF8 (EnumTableRemoveKey.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 * Callees:
 *     EnumStateClear @ 0x1800206BC (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
