/*
 * XREFs of PciProbeDeviceConfig @ 0x1C001076C
 * Callers:
 *     PciGetRequirementsForVfs @ 0x1C00032DC (PciGetRequirementsForVfs.c)
 *     PciType2_GetRequirements @ 0x1C0018970 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C0018BA0 (PciType2_GetResources.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0005CB0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     memset @ 0x1C0009400 (memset.c)
 */

__int64 __fastcall PciProbeDeviceConfig(__int64 a1, void *a2, void *a3, unsigned int a4, unsigned int Size)
{
  PciReadDeviceConfig(a1, a2, a4, Size);
  memset(a3, 255, Size);
  PciWriteDeviceConfig(a1, (__int64)a3, a4, Size);
  PciReadDeviceConfig(a1, a3, a4, Size);
  return PciWriteDeviceConfig(a1, (__int64)a2, a4, Size);
}
