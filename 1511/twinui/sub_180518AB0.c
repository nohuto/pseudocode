/*
 * XREFs of sub_180518AB0 @ 0x180518AB0
 * Callers:
 *     sub_18016F580 @ 0x18016F580 (sub_18016F580.c)
 * Callees:
 *     sub_1805187EC @ 0x1805187EC (sub_1805187EC.c)
 */

void *__fastcall sub_180518AB0(void *a1, char a2)
{
  sub_1805187EC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
