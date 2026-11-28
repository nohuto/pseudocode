/*
 * XREFs of sub_180217620 @ 0x180217620
 * Callers:
 *     sub_18015D0A0 @ 0x18015D0A0 (sub_18015D0A0.c)
 * Callees:
 *     sub_180217370 @ 0x180217370 (sub_180217370.c)
 */

_QWORD *__fastcall sub_180217620(_QWORD *a1, char a2)
{
  sub_180217370(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
