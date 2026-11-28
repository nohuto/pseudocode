/*
 * XREFs of sub_1804B0050 @ 0x1804B0050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804AFFC8 @ 0x1804AFFC8 (sub_1804AFFC8.c)
 */

void *__fastcall sub_1804B0050(void *a1, char a2)
{
  sub_1804AFFC8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
