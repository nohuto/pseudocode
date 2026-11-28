/*
 * XREFs of IppMillisecondsToTicks @ 0x1C0017100
 * Callers:
 *     IppNeighborReachableTicks @ 0x1C0016300 (IppNeighborReachableTicks.c)
 *     IppCreateInterface @ 0x1C00165FC (IppCreateInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0018150 (IppProcessMulticastDiscoveryQuery.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C001B978 (IppCommitSetAllInterfaceParameters.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C001CDE8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C017E5B8 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppRestartMfeTimer @ 0x1C0180200 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0180360 (IppStartMfeTimer.c)
 *     IpFlcQueryNeighborReachability @ 0x1C0183C60 (IpFlcQueryNeighborReachability.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0192C7C (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C019B3BC (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppMillisecondsToTicks(unsigned int a1)
{
  unsigned __int64 v1; // r8

  v1 = 2 * (unsigned __int64)a1 / 0x3E8;
  if ( !(_DWORD)v1 )
    LODWORD(v1) = a1 != 0;
  return (unsigned int)v1;
}
