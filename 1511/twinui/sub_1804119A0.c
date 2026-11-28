/*
 * XREFs of sub_1804119A0 @ 0x1804119A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040FD30 @ 0x18040FD30 (sub_18040FD30.c)
 */

void *__fastcall sub_1804119A0(void *a1, char a2)
{
  sub_18040FD30((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
