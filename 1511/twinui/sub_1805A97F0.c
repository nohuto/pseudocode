/*
 * XREFs of sub_1805A97F0 @ 0x1805A97F0
 * Callers:
 *     sub_1805A3630 @ 0x1805A3630 (sub_1805A3630.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A97F0(__int64 a1)
{
  __int64 v1; // rax

  v1 = qword_180762938;
  if ( qword_180762938 == a1 )
    v1 = 0LL;
  qword_180762938 = v1;
  return sub_1805A9750(a1);
}
