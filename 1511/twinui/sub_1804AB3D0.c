/*
 * XREFs of sub_1804AB3D0 @ 0x1804AB3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804AB1FC @ 0x1804AB1FC (sub_1804AB1FC.c)
 */

void *__fastcall sub_1804AB3D0(void *a1, char a2)
{
  sub_1804AB1FC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
