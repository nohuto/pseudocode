/*
 * XREFs of sub_1802A5A60 @ 0x1802A5A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802A58B4 @ 0x1802A58B4 (sub_1802A58B4.c)
 */

__int64 *__fastcall sub_1802A5A60(__int64 *a1, char a2)
{
  sub_1802A58B4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
