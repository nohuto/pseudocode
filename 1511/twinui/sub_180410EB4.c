/*
 * XREFs of sub_180410EB4 @ 0x180410EB4
 * Callers:
 *     sub_180410B34 @ 0x180410B34 (sub_180410B34.c)
 *     sub_1804181D0 @ 0x1804181D0 (sub_1804181D0.c)
 *     sub_180418300 @ 0x180418300 (sub_180418300.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall sub_180410EB4(__int64 a1)
{
  __int64 i; // r9
  _DWORD **result; // rax

  for ( i = 0LL; (unsigned int)i < ***(_DWORD ***)a1; i = (unsigned int)(i + 1) )
    *(_DWORD *)(**(_QWORD **)(a1 + 8) + 4 * i) = 0;
  result = *(_DWORD ***)a1;
  ***(_DWORD ***)a1 = 0;
  return result;
}
