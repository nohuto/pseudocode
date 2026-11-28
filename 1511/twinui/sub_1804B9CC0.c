/*
 * XREFs of sub_1804B9CC0 @ 0x1804B9CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B9A14 @ 0x1804B9A14 (sub_1804B9A14.c)
 */

void *__fastcall sub_1804B9CC0(void *a1, char a2)
{
  sub_1804B9A14((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
