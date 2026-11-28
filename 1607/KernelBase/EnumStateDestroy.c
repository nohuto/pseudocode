/*
 * XREFs of EnumStateDestroy @ 0x180059A60
 * Callers:
 *     EnumTableRemoveKey @ 0x18003096C (EnumTableRemoveKey.c)
 * Callees:
 *     EnumStateClear @ 0x180059E44 (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
