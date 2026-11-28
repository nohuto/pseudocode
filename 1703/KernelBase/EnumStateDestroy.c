/*
 * XREFs of EnumStateDestroy @ 0x18007ADC0
 * Callers:
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18007AD18 (EnumTableRemoveKey.c)
 * Callees:
 *     EnumStateClear @ 0x18007B3DC (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
