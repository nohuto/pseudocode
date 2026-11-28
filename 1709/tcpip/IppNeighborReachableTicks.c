/*
 * XREFs of IppNeighborReachableTicks @ 0x1C0016300
 * Callers:
 *     IppCreateInterface @ 0x1C00165FC (IppCreateInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C001B978 (IppCommitSetAllInterfaceParameters.c)
 *     IppNeighborSetTimeout @ 0x1C001D934 (IppNeighborSetTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C0017100 (IppMillisecondsToTicks.c)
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
