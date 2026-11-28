/*
 * XREFs of sub_1800B9390 @ 0x1800B9390
 * Callers:
 *     sub_180116E70 @ 0x180116E70 (sub_180116E70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 *__fastcall sub_1800B9390(__int64 *a1, char a2)
{
  __int64 v4; // rcx

  sub_180008184(a1 + 5);
  v4 = a1[4];
  if ( v4 < 0 )
    sub_18011ABA0(2 * v4);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
