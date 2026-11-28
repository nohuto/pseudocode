/*
 * XREFs of sub_1804FF620 @ 0x1804FF620
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804FEDA0 @ 0x1804FEDA0 (sub_1804FEDA0.c)
 */

void *__fastcall sub_1804FF620(void *a1, char a2)
{
  sub_1804FEDA0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
