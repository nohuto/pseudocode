/*
 * XREFs of CommonPrefixLength @ 0x1C0077C9C
 * Callers:
 *     IppFillSortingElement @ 0x1C0052414 (IppFillSortingElement.c)
 *     IppUpdateBestSourceAddress @ 0x1C0055240 (IppUpdateBestSourceAddress.c)
 *     IppCreateRttRowInLocationTable @ 0x1C016E554 (IppCreateRttRowInLocationTable.c)
 *     IppFindAdjacentRows @ 0x1C016E9F8 (IppFindAdjacentRows.c)
 *     IppGetRttEstimate @ 0x1C016EC08 (IppGetRttEstimate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CommonPrefixLength(__int64 a1, __int64 a2, int a3)
{
  int v3; // r11d
  unsigned int v4; // r10d
  int v6; // r8d

  v3 = 0;
  v4 = 0;
  if ( !a3 )
    return 8 * v4;
  while ( *(_BYTE *)(v4 + a1) == *(_BYTE *)(v4 + a2) )
  {
    if ( ++v4 == a3 )
      return 8 * v4;
  }
  v6 = *(unsigned __int8 *)(v4 + a1);
  if ( ((v6 ^ *(_BYTE *)(v4 + a2)) & 0x80u) == 0 )
  {
    do
      ++v3;
    while ( ((1 << (7 - v3)) & v6) == ((1 << (7 - v3)) & *(unsigned __int8 *)(v4 + a2)) );
  }
  return v3 + 8 * v4;
}
