/*
 * XREFs of PciApplyHPX @ 0x1C000262C
 * Callers:
 *     ExpressRestorePortRegisters @ 0x1C0004054 (ExpressRestorePortRegisters.c)
 *     PciProcessNewDevice @ 0x1C0031300 (PciProcessNewDevice.c)
 * Callees:
 *     ExpressApplyHPXSettings @ 0x1C0013BB0 (ExpressApplyHPXSettings.c)
 */

__int64 __fastcall PciApplyHPX(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v2; // r8d

  v1 = *(_QWORD *)(a1 + 80);
  v2 = -1073741275;
  if ( (*(_QWORD *)(a1 + 1432) & 0x400000000LL) == 0 )
    return 3221225659LL;
  if ( (*(_DWORD *)(v1 + 608) & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 56) && (*(_BYTE *)(v1 + 620) & 4) != 0 )
    {
      return (unsigned int)ExpressApplyHPXSettings(*(_QWORD *)(a1 + 136), v1 + 620, 3221226021LL);
    }
    else if ( (!*(_BYTE *)(a1 + 50) || (*(_BYTE *)(v1 + 620) & 2) == 0) && (*(_BYTE *)(v1 + 620) & 1) != 0 )
    {
      *(_BYTE *)(a1 + 1018) = *(_BYTE *)(v1 + 621);
      *(_BYTE *)(a1 + 1019) = *(_BYTE *)(v1 + 622);
      if ( *(_BYTE *)(v1 + 624) )
        *(_WORD *)(a1 + 1016) |= 0x40u;
      else
        *(_WORD *)(a1 + 1016) &= ~0x40u;
      if ( *(_BYTE *)(v1 + 623) )
        *(_WORD *)(a1 + 1016) |= 0x100u;
      else
        *(_WORD *)(a1 + 1016) &= ~0x100u;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 1uLL);
      return 0;
    }
  }
  return v2;
}
