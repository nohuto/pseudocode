/*
 * XREFs of PciProcessDeviceIdData @ 0x1C0004000
 * Callers:
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciProcessDeviceIdData(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // al

  *(_WORD *)(a1 + 32) = *(_WORD *)a2;
  *(_WORD *)(a1 + 34) = *(_WORD *)(a2 + 2);
  *(_BYTE *)(a1 + 36) = *(_BYTE *)(a2 + 4);
  *(_BYTE *)(a1 + 39) = *(_BYTE *)(a2 + 5);
  *(_BYTE *)(a1 + 38) = *(_BYTE *)(a2 + 6);
  *(_BYTE *)(a1 + 37) = *(_BYTE *)(a2 + 7);
  *(_WORD *)(a1 + 40) = *(_WORD *)(a2 + 8);
  *(_WORD *)(a1 + 42) = *(_WORD *)(a2 + 10);
  v2 = *(_BYTE *)(a2 + 12) & 0x7F;
  *(_BYTE *)(a1 + 44) = v2;
  if ( v2 > 2u )
    return 3221225628LL;
  if ( *(char *)(a2 + 12) < 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x800000uLL);
  if ( *(_WORD *)(a1 + 32) == 0x8086 )
  {
    if ( *(_WORD *)(a1 + 34) == 1154 )
    {
      *(_WORD *)(a1 + 37) = 518;
    }
    else if ( *(_WORD *)(a1 + 34) == 1156 )
    {
      *(_WORD *)(a1 + 37) = 262;
    }
  }
  *(_QWORD *)(a1 + 1456) = PciHeaderOperations[*(unsigned __int8 *)(a1 + 44)];
  return 0LL;
}
