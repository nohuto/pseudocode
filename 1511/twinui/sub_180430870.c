/*
 * XREFs of sub_180430870 @ 0x180430870
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042F714 @ 0x18042F714 (sub_18042F714.c)
 */

void *__fastcall sub_180430870(void *a1, char a2)
{
  sub_18042F714((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
