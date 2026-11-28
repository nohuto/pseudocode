/*
 * XREFs of PciIsDeviceThunderboltRaw @ 0x1C0010900
 * Callers:
 *     PciAllocBridgeSubtree @ 0x1C0048358 (PciAllocBridgeSubtree.c)
 *     PciSpreadBridgesHotplug @ 0x1C0048AA4 (PciSpreadBridgesHotplug.c)
 * Callees:
 *     PciFindExtCapOffsetRaw @ 0x1C00106F8 (PciFindExtCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1C0010AEC (PciReadConfigRaw.c)
 */

bool __fastcall PciIsDeviceThunderboltRaw(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v6; // [rsp+28h] [rbp-10h]
  unsigned int v7; // [rsp+50h] [rbp+18h]
  __int16 v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = a3;
  v8 = 0;
  v3 = a2;
  PciReadConfigRaw(a1, a2, a3, &v8, 0, 2);
  return v8 == -32634
      && (unsigned int)PciFindExtCapOffsetRaw(
                         a1,
                         v3,
                         v7,
                         11,
                         (unsigned __int8 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))PciFindIntelTbVsecCallback,
                         v6) != 0;
}
