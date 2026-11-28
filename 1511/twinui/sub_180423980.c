/*
 * XREFs of sub_180423980 @ 0x180423980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180423828 @ 0x180423828 (sub_180423828.c)
 */

void *__fastcall sub_180423980(void *a1, char a2)
{
  sub_180423828((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
