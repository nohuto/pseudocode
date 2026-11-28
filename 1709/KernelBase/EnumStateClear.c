/*
 * XREFs of EnumStateClear @ 0x1800206BC
 * Callers:
 *     KeyStateListDestroy @ 0x18001D6B0 (KeyStateListDestroy.c)
 *     EnumStateDestroy @ 0x1800200A0 (EnumStateDestroy.c)
 *     EnumTableGetNextEnum @ 0x18002089C (EnumTableGetNextEnum.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x180020F48 (EnumSubtreeStateClear.c)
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
