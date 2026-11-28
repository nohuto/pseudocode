/*
 * XREFs of sub_1804B5A50 @ 0x1804B5A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B59C4 @ 0x1804B59C4 (sub_1804B59C4.c)
 */

void *__fastcall sub_1804B5A50(void *a1, char a2)
{
  sub_1804B59C4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
