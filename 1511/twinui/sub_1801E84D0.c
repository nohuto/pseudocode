/*
 * XREFs of sub_1801E84D0 @ 0x1801E84D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 */

_QWORD *__fastcall sub_1801E84D0(_QWORD *a1, char a2)
{
  sub_1801178B4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
