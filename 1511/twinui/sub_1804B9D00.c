/*
 * XREFs of sub_1804B9D00 @ 0x1804B9D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B9A44 @ 0x1804B9A44 (sub_1804B9A44.c)
 */

void *__fastcall sub_1804B9D00(void *a1, char a2)
{
  sub_1804B9A44((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
