/*
 * XREFs of sub_1801EC958 @ 0x1801EC958
 * Callers:
 *     sub_18015AD20 @ 0x18015AD20 (sub_18015AD20.c)
 *     sub_18015AD30 @ 0x18015AD30 (sub_18015AD30.c)
 * Callees:
 *     sub_1801EC694 @ 0x1801EC694 (sub_1801EC694.c)
 */

_QWORD *__fastcall sub_1801EC958(_QWORD *a1, char a2)
{
  sub_1801EC694(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
