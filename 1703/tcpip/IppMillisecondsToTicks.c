/*
 * XREFs of IppMillisecondsToTicks @ 0x1C004CB28
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C004ACC8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C004C4CC (IppCreatePhysicalInterfaceRequest.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C004C7D8 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C004C9C8 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC (Ipv6pHandleRouterAdvertisement.c)
 *     IppCreateInterface @ 0x1C008D81C (IppCreateInterface.c)
 *     IppNeighborReachableTicks @ 0x1C008E5E0 (IppNeighborReachableTicks.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008E674 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B971C (Ipv4SetEchoRequestCreate.c)
 *     IppRestartMfeTimer @ 0x1C0174D40 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0174EA0 (IppStartMfeTimer.c)
 *     IpFlcQueryNeighborReachability @ 0x1C0178620 (IpFlcQueryNeighborReachability.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0189F1C (Ipv6SetEchoRequestCreate.c)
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
