/*
 * XREFs of sub_180411320 @ 0x180411320
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040EF74 @ 0x18040EF74 (sub_18040EF74.c)
 */

void *__fastcall sub_180411320(void *a1, char a2)
{
  sub_18040EF74((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
