/*
 * XREFs of EnumSubtreeStateClear @ 0x180056264
 * Callers:
 *     ClassKeyCountSubKeys @ 0x180001B10 (ClassKeyCountSubKeys.c)
 *     EnumStateClear @ 0x1800559DC (EnumStateClear.c)
 *     EnumStateInit @ 0x180055A40 (EnumStateInit.c)
 *     EnumStateGetNextEnum @ 0x180055CAC (EnumStateGetNextEnum.c)
 *     EnumStateChooseNext @ 0x180055D90 (EnumStateChooseNext.c)
 *     EnumStateCompareSubtrees @ 0x180056154 (EnumStateCompareSubtrees.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall EnumSubtreeStateClear(void **a1)
{
  void **v1; // r8
  BOOLEAN result; // al

  v1 = (void **)*a1;
  if ( *a1 )
  {
    result = (_BYTE)a1 + 24;
    if ( v1 != a1 + 3 )
      result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  }
  *a1 = 0LL;
  return result;
}
