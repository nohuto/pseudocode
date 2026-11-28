/*
 * XREFs of PciPreScanIsDeviceCritical @ 0x1C00426D4
 * Callers:
 *     PciPreScanSubtree @ 0x1C0041CF0 (PciPreScanSubtree.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0042380 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0007D30 (PciReadConfigRaw.c)
 */

char __fastcall PciPreScanIsDeviceCritical(__int64 a1, unsigned int a2, unsigned int a3)
{
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+68h] [rbp+20h] BYREF

  PciReadConfigRaw(a1, a2, a3, (__int64)v8, 0xBu, 1);
  PciReadConfigRaw(a1, a2, a3, (__int64)&v9, 0xAu, 1);
  if ( v8[0] == 8 )
    return v9 == 0;
  if ( v8[0] == 6 )
    return v9 == 1;
  if ( !v8[0] && v9 == 1 )
    return 1;
  if ( v8[0] != 3 )
    return 0;
  return v9 == 0;
}
