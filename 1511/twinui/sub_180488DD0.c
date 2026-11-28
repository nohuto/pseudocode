/*
 * XREFs of sub_180488DD0 @ 0x180488DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180488BB4 @ 0x180488BB4 (sub_180488BB4.c)
 */

void *__fastcall sub_180488DD0(void *a1, char a2)
{
  sub_180488BB4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
