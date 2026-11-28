/*
 * XREFs of sub_180283640 @ 0x180283640
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802835F8 @ 0x1802835F8 (sub_1802835F8.c)
 */

_QWORD *__fastcall sub_180283640(_QWORD *a1, char a2)
{
  sub_1802835F8(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
