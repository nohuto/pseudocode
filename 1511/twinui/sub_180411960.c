/*
 * XREFs of sub_180411960 @ 0x180411960
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040FD00 @ 0x18040FD00 (sub_18040FD00.c)
 */

void *__fastcall sub_180411960(void *a1, char a2)
{
  sub_18040FD00((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
