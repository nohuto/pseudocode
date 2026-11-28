/*
 * XREFs of IppNeighborReachableTicks @ 0x1C00A1A84
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0025C6C (IppNeighborSetTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCreateInterface @ 0x1C00A0B38 (IppCreateInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A6DBC (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppNeighborReachableTicks(int a1)
{
  unsigned __int32 v1; // edx
  int v2; // ett

  do
  {
    v1 = 1664525 * IppRandomValue + 1013904223;
    v2 = IppRandomValue;
  }
  while ( v2 != _InterlockedCompareExchange(&IppRandomValue, v1, IppRandomValue) );
  return IppMillisecondsToTicks((unsigned int)(a1 * (((100 * (unsigned __int64)v1) >> 32) + 50)) / 0x64);
}
