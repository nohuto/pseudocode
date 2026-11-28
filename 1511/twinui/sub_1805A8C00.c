/*
 * XREFs of sub_1805A8C00 @ 0x1805A8C00
 * Callers:
 *     sub_180170BF0 @ 0x180170BF0 (sub_180170BF0.c)
 * Callees:
 *     sub_1805A27E0 @ 0x1805A27E0 (sub_1805A27E0.c)
 */

void *__fastcall sub_1805A8C00(void *a1, char a2)
{
  sub_1805A27E0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
