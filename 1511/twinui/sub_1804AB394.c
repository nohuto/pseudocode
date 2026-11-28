/*
 * XREFs of sub_1804AB394 @ 0x1804AB394
 * Callers:
 *     sub_18016D3D0 @ 0x18016D3D0 (sub_18016D3D0.c)
 * Callees:
 *     sub_1804AB130 @ 0x1804AB130 (sub_1804AB130.c)
 */

void *__fastcall sub_1804AB394(void *a1, char a2)
{
  sub_1804AB130((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
