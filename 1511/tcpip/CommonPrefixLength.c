/*
 * XREFs of CommonPrefixLength @ 0x1C002B7AC
 * Callers:
 *     IppGetRttEstimate @ 0x1C0029964 (IppGetRttEstimate.c)
 *     IppFillSortingElement @ 0x1C002B87C (IppFillSortingElement.c)
 *     IppUpdateBestSourceAddress @ 0x1C0030C88 (IppUpdateBestSourceAddress.c)
 *     IppEvaluateSortInformation @ 0x1C0034160 (IppEvaluateSortInformation.c)
 *     IppFindAdjacentRows @ 0x1C00803E4 (IppFindAdjacentRows.c)
 *     IppCreateRttRowInLocationTable @ 0x1C008059C (IppCreateRttRowInLocationTable.c)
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
