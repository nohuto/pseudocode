/*
 * XREFs of EnumSubtreeStateClear @ 0x180020F48
 * Callers:
 *     ClassKeyCountSubKeys @ 0x180020410 (ClassKeyCountSubKeys.c)
 *     EnumStateClear @ 0x1800206BC (EnumStateClear.c)
 *     EnumStateInit @ 0x180020718 (EnumStateInit.c)
 *     EnumStateGetNextEnum @ 0x1800209A8 (EnumStateGetNextEnum.c)
 *     EnumStateChooseNext @ 0x180020A84 (EnumStateChooseNext.c)
 *     EnumStateCompareSubtrees @ 0x180020E3C (EnumStateCompareSubtrees.c)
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
