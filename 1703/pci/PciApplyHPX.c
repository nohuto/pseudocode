/*
 * XREFs of PciApplyHPX @ 0x1C00040F4
 * Callers:
 *     ExpressRestorePortRegisters @ 0x1C0003B3C (ExpressRestorePortRegisters.c)
 *     PciProcessNewDevice @ 0x1C0033490 (PciProcessNewDevice.c)
 * Callees:
 *     ExpressApplyHPXSettings @ 0x1C001568C (ExpressApplyHPXSettings.c)
 */

__int64 __fastcall PciApplyHPX(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v2; // r9d

  v1 = *(_QWORD *)(a1 + 80);
  v2 = -1073741275;
  if ( (*(_DWORD *)(v1 + 616) & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 56) && (*(_BYTE *)(v1 + 628) & 4) != 0 )
    {
      return (unsigned int)ExpressApplyHPXSettings(*(_QWORD *)(a1 + 136), v1 + 628, v1, 3221226021LL);
    }
    else if ( (!*(_BYTE *)(a1 + 50) || (*(_BYTE *)(v1 + 628) & 2) == 0) && (*(_BYTE *)(v1 + 628) & 1) != 0 )
    {
      *(_BYTE *)(a1 + 1018) = *(_BYTE *)(v1 + 629);
      *(_BYTE *)(a1 + 1019) = *(_BYTE *)(v1 + 630);
      if ( *(_BYTE *)(v1 + 632) )
        *(_WORD *)(a1 + 1016) |= 0x40u;
      else
        *(_WORD *)(a1 + 1016) &= ~0x40u;
      if ( *(_BYTE *)(v1 + 631) )
        *(_WORD *)(a1 + 1016) |= 0x100u;
      else
        *(_WORD *)(a1 + 1016) &= ~0x100u;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 1uLL);
      return 0;
    }
  }
  return v2;
}
