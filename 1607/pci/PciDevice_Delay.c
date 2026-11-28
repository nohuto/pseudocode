/*
 * XREFs of PciDevice_Delay @ 0x1C00114EC
 * Callers:
 *     PciBridgeInterface_Delay @ 0x1C000E1E0 (PciBridgeInterface_Delay.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0014860 (ExpressWaitForPendingTransactions.c)
 *     PciAttemptDeviceReset @ 0x1C004AA68 (PciAttemptDeviceReset.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C004E880 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDevice_Delay(__int64 a1, unsigned int a2)
{
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 > 6 )
    return 3221225485LL;
  Interval.QuadPart = -10 * *(_DWORD *)(a1 + 4LL * (int)a2 + 1504);
  KeDelayExecutionThread(0, 0, &Interval);
  return 0LL;
}
