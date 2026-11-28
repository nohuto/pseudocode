/*
 * XREFs of sub_18028E354 @ 0x18028E354
 * Callers:
 *     sub_180160E00 @ 0x180160E00 (sub_180160E00.c)
 * Callees:
 *     sub_18028E310 @ 0x18028E310 (sub_18028E310.c)
 */

void *__fastcall sub_18028E354(void *a1, char a2)
{
  sub_18028E310((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
