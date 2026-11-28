/*
 * XREFs of sub_180367900 @ 0x180367900
 * Callers:
 *     <none>
 * Callees:
 *     sub_18036766C @ 0x18036766C (sub_18036766C.c)
 */

void *__fastcall sub_180367900(void *a1, char a2)
{
  sub_18036766C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
