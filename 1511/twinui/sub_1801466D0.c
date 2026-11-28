/*
 * XREFs of sub_1801466D0 @ 0x1801466D0
 * Callers:
 *     sub_1800CBCF0 @ 0x1800CBCF0 (sub_1800CBCF0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CBDF4 @ 0x1800CBDF4 (sub_1800CBDF4.c)
 *     sub_180145020 @ 0x180145020 (sub_180145020.c)
 */

_QWORD *__fastcall sub_1801466D0(_QWORD *a1, char a2)
{
  __int64 v2; // rdi

  v2 = a1[10];
  a1[10] = 0LL;
  if ( v2 )
  {
    sub_1800B27BC((volatile signed __int32 **)(v2 + 24));
    sub_180145020((__int64 *)(v2 + 16));
    operator delete((void *)v2);
  }
  sub_1800CBDF4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
