/*
 * XREFs of PciIsDeviceHotplugCapableRaw @ 0x1C00107F0
 * Callers:
 *     PciAllocBridgeSubtree @ 0x1C0048358 (PciAllocBridgeSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0010AEC (PciReadConfigRaw.c)
 */

bool __fastcall PciIsDeviceHotplugCapableRaw(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // edi
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+18h]
  __int16 v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = a3;
  v5 = a2;
  if ( !a4 )
    return 0;
  PciReadConfigRaw(a1, a2, a3, &v10, a4 + 2, 2);
  if ( ((((unsigned __int8)v10 >> 4) - 4) & 0xFFFD) != 0 || (v10 & 0x100) == 0 )
    return 0;
  PciReadConfigRaw(a1, v5, v9, v8, a4 + 20, 4);
  return (v8[0] & 0x40) != 0;
}
