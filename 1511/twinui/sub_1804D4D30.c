/*
 * XREFs of sub_1804D4D30 @ 0x1804D4D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804D4B4C @ 0x1804D4B4C (sub_1804D4B4C.c)
 */

_QWORD *__fastcall sub_1804D4D30(_QWORD *a1, char a2)
{
  sub_1804D4B4C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
