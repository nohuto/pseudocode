/*
 * XREFs of sub_18026E930 @ 0x18026E930
 * Callers:
 *     <none>
 * Callees:
 *     sub_180262124 @ 0x180262124 (sub_180262124.c)
 */

void *__fastcall sub_18026E930(void *a1, char a2)
{
  sub_180262124((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
