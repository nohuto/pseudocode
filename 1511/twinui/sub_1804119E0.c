/*
 * XREFs of sub_1804119E0 @ 0x1804119E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040FD60 @ 0x18040FD60 (sub_18040FD60.c)
 */

void *__fastcall sub_1804119E0(void *a1, char a2)
{
  sub_18040FD60((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
