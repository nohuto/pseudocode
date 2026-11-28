/*
 * XREFs of PciProbeConfigRegistersRaw @ 0x1C0013E94
 * Callers:
 *     PciPreScanProbeBridgePrefetchWindowWorker @ 0x1C000B1A0 (PciPreScanProbeBridgePrefetchWindowWorker.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0007D30 (PciReadConfigRaw.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciWriteConfigRaw @ 0x1C001407C (PciWriteConfigRaw.c)
 */

__int64 __fastcall PciProbeConfigRegistersRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        void *a5,
        unsigned int a6,
        size_t Size)
{
  PciReadConfigRaw(a1, a2, a3, a4, a6, Size);
  memset(a5, 255, (unsigned int)Size);
  PciWriteConfigRaw(a1, a2, a3, a5, a6, Size);
  PciReadConfigRaw(a1, a2, a3, (__int64)a5, a6, Size);
  return PciWriteConfigRaw(a1, a2, a3, a4, a6, Size);
}
