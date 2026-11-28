/*
 * XREFs of sub_180411260 @ 0x180411260
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040EDE8 @ 0x18040EDE8 (sub_18040EDE8.c)
 */

void *__fastcall sub_180411260(void *a1, char a2)
{
  sub_18040EDE8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
