/*
 * XREFs of PciCanDisableDevice @ 0x1C0010F84
 * Callers:
 *     PciDevice_Remove @ 0x1C0011470 (PciDevice_Remove.c)
 *     PciConfigureBusNumbers @ 0x1C002C870 (PciConfigureBusNumbers.c)
 *     PciDevice_QueryStop @ 0x1C00498C0 (PciDevice_QueryStop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0049AC0 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDeviceReset @ 0x1C0049E18 (PciAttemptDeviceReset.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCanDisableDevice(__int64 a1)
{
  __int64 v1; // r9
  bool v3; // cl

  v1 = *(_QWORD *)(a1 + 1448);
  v3 = (v1 & 0xC2) != 0;
  if ( (v1 & 0x10000) != 0 )
    v3 = 1;
  if ( (*(_BYTE *)(a1 + 1432) & 4) != 0 )
    v3 = 1;
  if ( v3 )
    return 2LL;
  return (v1 & 0x40000000) != 0 || *(_BYTE *)(a1 + 44) == 1 && (*(_DWORD *)(a1 + 1440) & 1) != 0;
}
