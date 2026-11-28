/*
 * XREFs of EnumStateClear @ 0x1800559DC
 * Callers:
 *     KeyStateListDestroy @ 0x1800554B0 (KeyStateListDestroy.c)
 *     EnumStateDestroy @ 0x1800555D0 (EnumStateDestroy.c)
 *     EnumTableGetNextEnum @ 0x180055B9C (EnumTableGetNextEnum.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x180056264 (EnumSubtreeStateClear.c)
 */

void *__fastcall EnumStateClear(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[6];
  if ( v2 && (void *)a1[4] != v2 || (v2 = (void *)a1[5]) != 0LL && (void *)a1[4] != v2 )
    NtClose(v2);
  EnumSubtreeStateClear(a1 + 8);
  EnumSubtreeStateClear(a1 + 47);
  return memset_0(a1, 0, 0x2B0uLL);
}
