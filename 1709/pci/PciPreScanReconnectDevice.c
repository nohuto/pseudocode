/*
 * XREFs of PciPreScanReconnectDevice @ 0x1C001B268
 * Callers:
 *     PciPreScanProbeBridgePrefetchWindowWorker @ 0x1C000B1A0 (PciPreScanProbeBridgePrefetchWindowWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDdD @ 0x1C00076A0 (WPP_RECORDER_SF_DDDdD.c)
 *     PciWriteConfigRaw @ 0x1C001407C (PciWriteConfigRaw.c)
 */

__int64 __fastcall PciPreScanReconnectDevice(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int16 a5,
        __int64 a6)
{
  unsigned __int8 v6; // bl
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+20h] [rbp-38h]
  __int16 v11; // [rsp+78h] [rbp+20h] BYREF

  v6 = a3;
  v11 = a5;
  PciWriteConfigRaw(a1, a2, a3, (__int64)&v11, 4u, 2);
  return WPP_RECORDER_SF_DDDdD(a6, v6 >> 5, v7, v8, v10);
}
