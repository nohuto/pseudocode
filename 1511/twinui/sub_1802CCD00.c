/*
 * XREFs of sub_1802CCD00 @ 0x1802CCD00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CCB00 @ 0x1802CCB00 (sub_1802CCB00.c)
 */

void *__fastcall sub_1802CCD00(void *a1, char a2)
{
  sub_1802CCB00((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
