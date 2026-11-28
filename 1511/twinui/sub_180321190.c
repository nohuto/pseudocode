/*
 * XREFs of sub_180321190 @ 0x180321190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180320EFC @ 0x180320EFC (sub_180320EFC.c)
 */

_QWORD *__fastcall sub_180321190(_QWORD *a1, char a2)
{
  sub_180320EFC(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
