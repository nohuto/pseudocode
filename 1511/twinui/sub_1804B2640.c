/*
 * XREFs of sub_1804B2640 @ 0x1804B2640
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B25B8 @ 0x1804B25B8 (sub_1804B25B8.c)
 */

void *__fastcall sub_1804B2640(void *a1, char a2)
{
  sub_1804B25B8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
