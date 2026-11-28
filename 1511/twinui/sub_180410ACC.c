/*
 * XREFs of sub_180410ACC @ 0x180410ACC
 * Callers:
 *     sub_180417F70 @ 0x180417F70 (sub_180417F70.c)
 *     sub_1804183F0 @ 0x1804183F0 (sub_1804183F0.c)
 *     sub_1804FF41C @ 0x1804FF41C (sub_1804FF41C.c)
 *     sub_180500980 @ 0x180500980 (sub_180500980.c)
 *     sub_180500A70 @ 0x180500A70 (sub_180500A70.c)
 * Callees:
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 */

_DWORD **__fastcall sub_180410ACC(__int64 a1)
{
  __int64 i; // rsi
  _DWORD **result; // rax

  for ( i = 0LL; (unsigned int)i < ***(_DWORD ***)a1; i = (unsigned int)(i + 1) )
  {
    sub_1801E0930((HSTRING *)(**(_QWORD **)(a1 + 8) + 8 * i));
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 8 * i) = 0LL;
  }
  result = *(_DWORD ***)a1;
  ***(_DWORD ***)a1 = 0;
  return result;
}
