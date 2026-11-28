/*
 * XREFs of PciCanDisableDevice @ 0x1C00141A8
 * Callers:
 *     PciDevice_Remove @ 0x1C0014610 (PciDevice_Remove.c)
 *     PciConfigureBusNumbers @ 0x1C0040B80 (PciConfigureBusNumbers.c)
 *     PciDevice_QueryStop @ 0x1C004F410 (PciDevice_QueryStop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004F620 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDeviceReset @ 0x1C004FA20 (PciAttemptDeviceReset.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCanDisableDevice(__int64 a1)
{
  __int64 v1; // r8
  bool v2; // dl
  char v3; // al

  v1 = *(_QWORD *)(a1 + 1456);
  v2 = (v1 & 0xC2) != 0;
  if ( (v1 & 0x10000) != 0 )
    v2 = 1;
  v3 = v2;
  if ( (*(_BYTE *)(a1 + 1440) & 4) != 0 )
    v3 = 1;
  if ( v3 )
    return 2LL;
  return (v1 & 0x40000000) != 0 || *(_BYTE *)(a1 + 44) == 1 && (*(_DWORD *)(a1 + 1448) & 1) != 0;
}
