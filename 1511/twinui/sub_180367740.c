/*
 * XREFs of sub_180367740 @ 0x180367740
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803673BC @ 0x1803673BC (sub_1803673BC.c)
 */

void *__fastcall sub_180367740(void *a1, char a2)
{
  sub_1803673BC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
