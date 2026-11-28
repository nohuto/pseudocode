/*
 * XREFs of sub_18020B580 @ 0x18020B580
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020A664 @ 0x18020A664 (sub_18020A664.c)
 */

_QWORD *__fastcall sub_18020B580(_QWORD *a1, char a2)
{
  sub_18020A664(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
