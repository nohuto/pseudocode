/*
 * XREFs of sub_1804D4CF0 @ 0x1804D4CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804D4B18 @ 0x1804D4B18 (sub_1804D4B18.c)
 */

_QWORD *__fastcall sub_1804D4CF0(_QWORD *a1, char a2)
{
  sub_1804D4B18(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
