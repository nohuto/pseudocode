/*
 * XREFs of PciCanDisableDeviceForPowerDown @ 0x1C0011524
 * Callers:
 *     PciPowerDownDevice @ 0x1C0012428 (PciPowerDownDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCanDisableDeviceForPowerDown(__int64 a1, int a2, int a3)
{
  __int64 v5; // r9
  bool v6; // dl
  char v7; // cl

  v5 = *(_QWORD *)(a1 + 1432);
  v6 = (*(_QWORD *)(a1 + 1448) & 0x100C0LL) != 0;
  if ( (*(_QWORD *)(a1 + 1448) & 0x40000000LL) != 0 )
    v6 = 1;
  v7 = v6;
  if ( (v5 & 4) != 0 )
    v7 = 1;
  if ( a3 == 3 && (*(_DWORD *)(a1 + 16) || *(_DWORD *)(a1 + 20)) )
    v7 = 1;
  if ( *(_BYTE *)(a1 + 37) == 6 && *(_BYTE *)(a1 + 38) == 4 && a2 == 4 && a3 == 5 )
    v7 = 1;
  if ( (v5 & 0x4000000) != 0 && a2 == 4 && (unsigned int)(a3 - 3) <= 3 )
    v7 = 1;
  if ( v7 )
    return 2LL;
  return a2 == 4 && *(_BYTE *)(a1 + 44) == 1 && (*(_DWORD *)(a1 + 1440) & 1) != 0;
}
