/*
 * XREFs of sub_1802B9D68 @ 0x1802B9D68
 * Callers:
 *     sub_180162540 @ 0x180162540 (sub_180162540.c)
 * Callees:
 *     sub_1802B9934 @ 0x1802B9934 (sub_1802B9934.c)
 */

void *__fastcall sub_1802B9D68(void *a1, char a2)
{
  sub_1802B9934((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
