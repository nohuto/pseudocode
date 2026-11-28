/*
 * XREFs of sub_180411120 @ 0x180411120
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040EBB4 @ 0x18040EBB4 (sub_18040EBB4.c)
 */

void *__fastcall sub_180411120(void *a1, char a2)
{
  sub_18040EBB4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
