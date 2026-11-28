/*
 * XREFs of sub_180217550 @ 0x180217550
 * Callers:
 *     <none>
 * Callees:
 *     sub_180217340 @ 0x180217340 (sub_180217340.c)
 */

_QWORD *__fastcall sub_180217550(_QWORD *a1, char a2)
{
  sub_180217340(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
