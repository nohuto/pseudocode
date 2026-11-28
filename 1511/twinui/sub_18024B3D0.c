/*
 * XREFs of sub_18024B3D0 @ 0x18024B3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18024AD24 @ 0x18024AD24 (sub_18024AD24.c)
 */

void *__fastcall sub_18024B3D0(void *a1, char a2)
{
  sub_18024AD24((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
