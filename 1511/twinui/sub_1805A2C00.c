/*
 * XREFs of sub_1805A2C00 @ 0x1805A2C00
 * Callers:
 *     sub_1805A2BDC @ 0x1805A2BDC (sub_1805A2BDC.c)
 *     sub_1805A30A0 @ 0x1805A30A0 (sub_1805A30A0.c)
 * Callees:
 *     sub_1805A2DC8 @ 0x1805A2DC8 (sub_1805A2DC8.c)
 */

__int64 sub_1805A2C00()
{
  unsigned int v0; // ebx
  unsigned int v1; // eax

  v0 = 200;
  v1 = sub_1805A2DC8();
  if ( v1 < 0x1F4 )
    return v1 - 300;
  return v0;
}
