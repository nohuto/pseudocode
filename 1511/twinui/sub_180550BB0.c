/*
 * XREFs of sub_180550BB0 @ 0x180550BB0
 * Callers:
 *     sub_180427EBC @ 0x180427EBC (sub_180427EBC.c)
 *     sub_1805501C8 @ 0x1805501C8 (sub_1805501C8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180550BB0(int a1)
{
  unsigned int v1; // edx

  v1 = (a1 & 0x40000) != 0;
  if ( (a1 & 0x80000) != 0 )
    v1 |= 2u;
  if ( (a1 & 0x60000000) == 0x60000000 && (a1 & 0x400000) == 0 )
    v1 |= 0x10u;
  if ( (a1 & 0x4000000) != 0 )
    v1 |= 0x800u;
  if ( (a1 & 0x2000) != 0 )
    v1 |= 0x4000u;
  if ( !v1 )
    return 128;
  return v1;
}
