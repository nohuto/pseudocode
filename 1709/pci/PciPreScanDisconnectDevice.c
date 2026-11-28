/*
 * XREFs of PciPreScanDisconnectDevice @ 0x1C001B170
 * Callers:
 *     PciPreScanProbeBridgePrefetchWindowWorker @ 0x1C000B1A0 (PciPreScanProbeBridgePrefetchWindowWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDdDd @ 0x1C00075CC (WPP_RECORDER_SF_DDDdDd.c)
 *     PciReadConfigRaw @ 0x1C0007D30 (PciReadConfigRaw.c)
 *     PciWriteConfigRaw @ 0x1C001407C (PciWriteConfigRaw.c)
 */

__int64 __fastcall PciPreScanDisconnectDevice(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 a5,
        _WORD *a6,
        __int64 a7)
{
  _WORD *v7; // rdi
  __int16 v12; // ax
  __int64 v13; // r9
  int v15; // [rsp+20h] [rbp-58h]
  __int16 v16; // [rsp+88h] [rbp+10h] BYREF

  v7 = a6;
  PciReadConfigRaw(a1, a3, a4, (__int64)a6, 4u, 2);
  v12 = *v7 & 0xFBF8 | 0x400;
  if ( a2 )
    v12 = *v7 & 0xFBFC | 0x400;
  v16 = v12;
  PciWriteConfigRaw(a1, a3, a4, (__int64)&v16, 4u, 2);
  return WPP_RECORDER_SF_DDDdDd(a7, a5, (unsigned __int8)a4 >> 5, v13, v15);
}
