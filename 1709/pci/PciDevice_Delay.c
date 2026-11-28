/*
 * XREFs of PciDevice_Delay @ 0x1C0014168
 * Callers:
 *     PciStallBetweenPmcsrWrites @ 0x1C000AB00 (PciStallBetweenPmcsrWrites.c)
 *     PciBridgeInterface_Delay @ 0x1C00110B0 (PciBridgeInterface_Delay.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0017C90 (ExpressWaitForPendingTransactions.c)
 *     PciAttemptDeviceReset @ 0x1C004FA20 (PciAttemptDeviceReset.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C00540F0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDevice_Delay(__int64 a1, unsigned int a2)
{
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 > 7 )
    return 3221225485LL;
  Interval.QuadPart = -10 * *(_DWORD *)(a1 + 4LL * (int)a2 + 1512);
  KeDelayExecutionThread(0, 0, &Interval);
  return 0LL;
}
