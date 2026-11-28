/*
 * XREFs of sub_180223650 @ 0x180223650
 * Callers:
 *     sub_180223790 @ 0x180223790 (sub_180223790.c)
 * Callees:
 *     sub_180223610 @ 0x180223610 (sub_180223610.c)
 */

_QWORD *__fastcall sub_180223650(_QWORD *a1, char a2)
{
  sub_180223610(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
