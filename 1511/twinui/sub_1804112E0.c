/*
 * XREFs of sub_1804112E0 @ 0x1804112E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040EEF0 @ 0x18040EEF0 (sub_18040EEF0.c)
 */

void *__fastcall sub_1804112E0(void *a1, char a2)
{
  sub_18040EEF0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
