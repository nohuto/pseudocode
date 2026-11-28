/*
 * XREFs of PciPreScanProbeBridgePrefetchWindow @ 0x1C0031190
 * Callers:
 *     PciPreScanReadBridgeWindow @ 0x1C00311E8 (PciPreScanReadBridgeWindow.c)
 * Callees:
 *     PciPreScanProbeBridgePrefetchWindowCritical @ 0x1C000B108 (PciPreScanProbeBridgePrefetchWindowCritical.c)
 *     PciPreScanProbeBridgePrefetchWindowWorker @ 0x1C000B1A0 (PciPreScanProbeBridgePrefetchWindowWorker.c)
 *     PciPreScanIsDeviceOnDebugPath @ 0x1C0053504 (PciPreScanIsDeviceOnDebugPath.c)
 */

__int64 __fastcall PciPreScanProbeBridgePrefetchWindow(__int64 a1, ULONG_PTR a2, __int64 a3, __int64 a4)
{
  char IsDeviceOnDebugPath; // al
  char v7; // cl

  LOBYTE(a4) = 1;
  IsDeviceOnDebugPath = PciPreScanIsDeviceOnDebugPath(a1, *(unsigned int *)(a2 + 8), *(unsigned int *)(a2 + 12), a4);
  v7 = *(_BYTE *)(a1 + 136);
  *(_BYTE *)(a2 + 17) = v7;
  *(_BYTE *)(a2 + 16) = IsDeviceOnDebugPath;
  if ( IsDeviceOnDebugPath || v7 )
    return PciPreScanProbeBridgePrefetchWindowCritical(a2);
  else
    return PciPreScanProbeBridgePrefetchWindowWorker(0LL, a2);
}
