/*
 * XREFs of IppMillisecondsToTicks @ 0x1C0020380
 * Callers:
 *     IppCreatePhysicalInterfaceRequest @ 0x1C001FC60 (IppCreatePhysicalInterfaceRequest.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C002005C (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0020220 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0021E58 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCreateInterface @ 0x1C00A0B38 (IppCreateInterface.c)
 *     IppNeighborReachableTicks @ 0x1C00A1A84 (IppNeighborReachableTicks.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A6DBC (IppCommitSetAllInterfaceParameters.c)
 *     IppRestartMfeTimer @ 0x1C016F360 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C016F4B4 (IppStartMfeTimer.c)
 *     IpFlcQueryNeighborReachability @ 0x1C0172BF0 (IpFlcQueryNeighborReachability.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C017DB98 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0182818 (Ipv6SetEchoRequestCreate.c)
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
