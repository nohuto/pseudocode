/*
 * XREFs of sub_1804303F0 @ 0x1804303F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042FA44 @ 0x18042FA44 (sub_18042FA44.c)
 */

void *__fastcall sub_1804303F0(void *a1, char a2)
{
  sub_18042FA44((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
