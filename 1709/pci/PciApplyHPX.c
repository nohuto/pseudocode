/*
 * XREFs of PciApplyHPX @ 0x1C0002890
 * Callers:
 *     ExpressRestorePortRegisters @ 0x1C0004D38 (ExpressRestorePortRegisters.c)
 *     PciProcessNewDevice @ 0x1C0037240 (PciProcessNewDevice.c)
 * Callees:
 *     ExpressApplyHPXSettings @ 0x1C00171F4 (ExpressApplyHPXSettings.c)
 */

__int64 __fastcall PciApplyHPX(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v2; // r9d

  v1 = *(_QWORD *)(a1 + 80);
  v2 = -1073741275;
  if ( (*(_DWORD *)(v1 + 648) & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 56) && (*(_BYTE *)(v1 + 660) & 4) != 0 )
    {
      return (unsigned int)ExpressApplyHPXSettings(*(_QWORD *)(a1 + 136), v1 + 660, v1, 3221226021LL);
    }
    else if ( (!*(_BYTE *)(a1 + 50) || (*(_BYTE *)(v1 + 660) & 2) == 0) && (*(_BYTE *)(v1 + 660) & 1) != 0 )
    {
      *(_BYTE *)(a1 + 1018) = *(_BYTE *)(v1 + 661);
      *(_BYTE *)(a1 + 1019) = *(_BYTE *)(v1 + 662);
      if ( *(_BYTE *)(v1 + 664) )
        *(_WORD *)(a1 + 1016) |= 0x40u;
      else
        *(_WORD *)(a1 + 1016) &= ~0x40u;
      if ( *(_BYTE *)(v1 + 663) )
        *(_WORD *)(a1 + 1016) |= 0x100u;
      else
        *(_WORD *)(a1 + 1016) &= ~0x100u;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1440), 1uLL);
      return 0;
    }
  }
  return v2;
}
