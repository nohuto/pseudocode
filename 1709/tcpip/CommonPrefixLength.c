/*
 * XREFs of CommonPrefixLength @ 0x1C002D67C
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C0026F70 (IppUpdateBestSourceAddress.c)
 *     IppFillSortingElement @ 0x1C002C840 (IppFillSortingElement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CommonPrefixLength(__int64 a1, __int64 a2, int a3)
{
  int v3; // r10d
  unsigned int v4; // r9d
  unsigned __int8 v5; // r11
  unsigned __int8 v6; // al

  v3 = 0;
  v4 = 0;
  if ( !a3 )
    return 8 * v4;
  while ( 1 )
  {
    v5 = *(_BYTE *)(v4 + a1);
    v6 = *(_BYTE *)(v4 + a2);
    if ( v5 != v6 )
      break;
    if ( ++v4 == a3 )
      return 8 * v4;
  }
  if ( ((v5 ^ v6) & 0x80u) == 0 )
  {
    do
      ++v3;
    while ( ((1 << (7 - v3)) & v5) == ((1 << (7 - v3)) & v6) );
  }
  return v3 + 8 * v4;
}
