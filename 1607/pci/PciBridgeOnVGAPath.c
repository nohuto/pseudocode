/*
 * XREFs of PciBridgeOnVGAPath @ 0x1C00087EC
 * Callers:
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 */

bool __fastcall PciBridgeOnVGAPath(__int64 a1)
{
  char v1; // al
  bool result; // al
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_BYTE *)(a1 + 38);
  result = 0;
  if ( v1 == 4 || v1 == 7 )
  {
    PciReadDeviceConfig(a1, &v3, 0x3Eu, 2u);
    if ( (v3 & 8) != 0 )
      return 1;
  }
  return result;
}
