/*
 * XREFs of sub_1801035F4 @ 0x1801035F4
 * Callers:
 *     sub_180104A04 @ 0x180104A04 (sub_180104A04.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_1801035F4(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = 0LL;
  if ( a2 )
    v2 = a2 + 64;
  *a1 = v2;
  sub_180007414(a1);
  return a1;
}
