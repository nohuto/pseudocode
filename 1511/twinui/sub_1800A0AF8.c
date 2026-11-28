/*
 * XREFs of sub_1800A0AF8 @ 0x1800A0AF8
 * Callers:
 *     sub_18009F960 @ 0x18009F960 (sub_18009F960.c)
 *     sub_1800A0E00 @ 0x1800A0E00 (sub_1800A0E00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A0AF8(__int64 a1)
{
  unsigned int v1; // edx

  v1 = (*(_BYTE *)(a1 + 76) & 1) != 0;
  if ( (*(_BYTE *)(a1 + 76) & 2) != 0 )
    v1 |= 2u;
  if ( (*(_BYTE *)(a1 + 76) & 4) != 0 )
    v1 |= 4u;
  return v1;
}
