/*
 * XREFs of IppNeighborReachableTicks @ 0x1C0085E40
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     IppNeighborSetTimeout @ 0x1C0063A50 (IppNeighborSetTimeout.c)
 *     IppCreateInterface @ 0x1C00853EC (IppCreateInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008618C (IppCommitSetAllInterfaceParameters.c)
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
