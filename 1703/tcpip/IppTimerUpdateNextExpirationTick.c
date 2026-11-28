/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C0048198
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002D68 (Ipv6pHandleNeighborSolicitation.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1C004C70C (IppStartPhysicalInterfaceRequestTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C004C7D8 (IppProcessMulticastDiscoveryQuery.c)
 *     IppResetMulticastTimer @ 0x1C004CB84 (IppResetMulticastTimer.c)
 *     IppNeighborTimeout @ 0x1C004CDEC (IppNeighborTimeout.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C004EC64 (IppUpdateInterfaceConfigurationFlags.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C004EE00 (Ipv6pUpdateSitePrefix.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C004F4F0 (IppHandleAddressLifetimeTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0050858 (IppCommitSetAllRouteParameters.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     IppAllocatePathUnderLock @ 0x1C0074FD8 (IppAllocatePathUnderLock.c)
 *     IppInsertReassembly @ 0x1C007B040 (IppInsertReassembly.c)
 *     IppInsertNeighbor @ 0x1C008A1CC (IppInsertNeighbor.c)
 *     IppUpdateInterface @ 0x1C008ED7C (IppUpdateInterface.c)
 *     IppStartUnicastAddressTimer @ 0x1C008F9C0 (IppStartUnicastAddressTimer.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C0091A44 (IppStartLinkLocalAddressConfiguration.c)
 *     IppStartRouterDiscovery @ 0x1C0092D3C (IppStartRouterDiscovery.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C0093840 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppUpdateSitePrefixTimer @ 0x1C009395C (IppUpdateSitePrefixTimer.c)
 *     IppRefreshUnicastRoute @ 0x1C0093994 (IppRefreshUnicastRoute.c)
 *     IppStartNeighborTimer @ 0x1C00AC6C4 (IppStartNeighborTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00AE594 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     Ipv4pReceiveFragment @ 0x1C00B1890 (Ipv4pReceiveFragment.c)
 *     IppStartEchoRequestTimer @ 0x1C00BA0D4 (IppStartEchoRequestTimer.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00BAAA4 (IppNeighborSetStartOrContinueTimer.c)
 *     IppStartForwarding @ 0x1C015D5D8 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C015D65C (IppStopForwarding.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C01630B4 (IppPathSetStartOrContinueTimer.c)
 *     IppRestartMfeTimer @ 0x1C0174D40 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0174EA0 (IppStartMfeTimer.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C0182774 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C0183370 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C0183470 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C0186254 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0186DEC (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C0049C8C (IppTimerReschedule.c)
 */

void __fastcall IppTimerUpdateNextExpirationTick(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = a1;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && a2 )
  {
    if ( IppTimerNextExpirationTick && (int)(a2 - IppTimerNextExpirationTick) >= 0 )
    {
      if ( 5000000 * (a2 - v2) >= (__int64)(IppTimerLastSetUnbiasedInterruptTime
                                          - IppTimerLastSetDueTime
                                          - KeQueryUnbiasedInterruptTime()) )
        goto LABEL_7;
      ++IppTimerRescheduleCountDueToTimerRebasing;
    }
    else
    {
      IppTimerNextExpirationTick = a2;
    }
    if ( !IppTimerRescheduleInProgress )
    {
      if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
      {
        IppTimerNextExpirationTick = v2 + 1;
        if ( (_DWORD)v2 == -1 )
          IppTimerNextExpirationTick = 1;
      }
      IppTimerReschedule((unsigned int)v2);
    }
  }
LABEL_7:
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
