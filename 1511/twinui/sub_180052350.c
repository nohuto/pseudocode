/*
 * XREFs of sub_180052350 @ 0x180052350
 * Callers:
 *     sub_180052300 @ 0x180052300 (sub_180052300.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180052350(_QWORD *a1, char a2)
{
  *a1 = &off_18060E178;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
