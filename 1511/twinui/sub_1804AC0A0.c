/*
 * XREFs of sub_1804AC0A0 @ 0x1804AC0A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804ABFFC @ 0x1804ABFFC (sub_1804ABFFC.c)
 */

void *__fastcall sub_1804AC0A0(void *a1, char a2)
{
  sub_1804ABFFC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
