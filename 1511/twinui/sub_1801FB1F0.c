/*
 * XREFs of sub_1801FB1F0 @ 0x1801FB1F0
 * Callers:
 *     sub_18015B8D0 @ 0x18015B8D0 (sub_18015B8D0.c)
 * Callees:
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_180267B5C @ 0x180267B5C (sub_180267B5C.c)
 */

_QWORD *__fastcall sub_1801FB1F0(_QWORD *a1, char a2)
{
  sub_180267B5C(a1 + 2);
  sub_1801178B4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
