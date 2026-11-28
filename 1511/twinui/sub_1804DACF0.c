/*
 * XREFs of sub_1804DACF0 @ 0x1804DACF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804DAC74 @ 0x1804DAC74 (sub_1804DAC74.c)
 */

void *__fastcall sub_1804DACF0(void *a1, char a2)
{
  sub_1804DAC74((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
