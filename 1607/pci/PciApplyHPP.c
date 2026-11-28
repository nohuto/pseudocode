/*
 * XREFs of PciApplyHPP @ 0x1C004A0AC
 * Callers:
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciApplyHPP(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  if ( (*(_QWORD *)(a1 + 1432) & 0x400000000LL) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 80);
    result = *(unsigned int *)(v1 + 608);
    if ( (result & 1) != 0 )
    {
      *(_BYTE *)(a1 + 1018) = *(_BYTE *)(v1 + 616);
      *(_BYTE *)(a1 + 1019) = *(_BYTE *)(v1 + 617);
      if ( *(_BYTE *)(v1 + 619) )
        *(_WORD *)(a1 + 1016) |= 0x40u;
      else
        *(_WORD *)(a1 + 1016) &= ~0x40u;
      if ( *(_BYTE *)(v1 + 618) )
      {
        result = 256LL;
        *(_WORD *)(a1 + 1016) |= 0x100u;
      }
      else
      {
        result = 65279LL;
        *(_WORD *)(a1 + 1016) &= ~0x100u;
      }
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 1uLL);
    }
  }
  return result;
}
