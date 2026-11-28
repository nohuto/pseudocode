/*
 * XREFs of PciType1_PrefetchMemoryLimit @ 0x1C000316C
 * Callers:
 *     PciType1_GetRequirements @ 0x1C0004B80 (PciType1_GetRequirements.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciType1_PrefetchMemoryLimit(__int64 a1)
{
  __int64 v2; // [rsp+8h] [rbp+8h]

  v2 = (*(unsigned __int16 *)(a1 + 38) << 16) | 0xFFFFFLL;
  if ( (*(_BYTE *)(a1 + 38) & 1) != 0 )
    HIDWORD(v2) = *(_DWORD *)(a1 + 44);
  return v2;
}
