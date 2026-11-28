/*
 * XREFs of PciIsExtendedConfigAvailable @ 0x1C002EAE8
 * Callers:
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsExtendedConfigAvailable(__int64 a1)
{
  __int64 v1; // r8
  char v2; // dl

  v1 = *(_QWORD *)(a1 + 80);
  v2 = 0;
  if ( !*(_QWORD *)(v1 + 96) )
    return *(_BYTE *)(a1 + 56) != 0;
  if ( (*(_DWORD *)(v1 + 608) & 0x10) == 0 )
    return 0;
  if ( *(_DWORD *)(v1 + 240) == 2 )
    return *(_BYTE *)(a1 + 50) != 0;
  if ( *(_DWORD *)(v1 + 240) == 3 )
    return *(_BYTE *)(a1 + 56) != 0;
  return v2;
}
