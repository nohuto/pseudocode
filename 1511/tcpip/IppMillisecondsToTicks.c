/*
 * XREFs of IppMillisecondsToTicks @ 0x1C0066D3C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0063DDC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0066A18 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0066BDC (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0066D74 (IppCreatePhysicalInterfaceRequest.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00807B8 (Ipv6SetEchoRequestCreate.c)
 *     IppCreateInterface @ 0x1C00853EC (IppCreateInterface.c)
 *     IppNeighborReachableTicks @ 0x1C0085E40 (IppNeighborReachableTicks.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008618C (IppCommitSetAllInterfaceParameters.c)
 *     IppRestartMfeTimer @ 0x1C0162B64 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0162CB8 (IppStartMfeTimer.c)
 *     IpFlcQueryNeighborReachability @ 0x1C01662C0 (IpFlcQueryNeighborReachability.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0170B88 (Ipv4SetEchoRequestCreate.c)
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
