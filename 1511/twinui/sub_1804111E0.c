/*
 * XREFs of sub_1804111E0 @ 0x1804111E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040ECF8 @ 0x18040ECF8 (sub_18040ECF8.c)
 */

void *__fastcall sub_1804111E0(void *a1, char a2)
{
  sub_18040ECF8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
