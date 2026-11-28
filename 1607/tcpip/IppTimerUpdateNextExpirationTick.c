/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C0022F5C
 * Callers:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppAllocatePathUnderLock @ 0x1C001AD64 (IppAllocatePathUnderLock.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C001D2C0 (IppNeighborSetStartOrContinueTimer.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1C001FE98 (IppStartPhysicalInterfaceRequestTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C002005C (IppProcessMulticastDiscoveryQuery.c)
 *     IppResetMulticastTimer @ 0x1C00203CC (IppResetMulticastTimer.c)
 *     IppNeighborTimeout @ 0x1C0021CCC (IppNeighborTimeout.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C002242C (Ipv6pHandleNeighborSolicitation.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0023298 (IppUpdateInterfaceConfigurationFlags.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0023430 (Ipv6pUpdateSitePrefix.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C002670C (IppHandleAddressLifetimeTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0027524 (IppCommitSetAllRouteParameters.c)
 *     IppInsertReassembly @ 0x1C007A414 (IppInsertReassembly.c)
 *     IppStartNeighborTimer @ 0x1C0093E6C (IppStartNeighborTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C0097C34 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C009ECC4 (IppStartLinkLocalAddressConfiguration.c)
 *     IppUpdateInterface @ 0x1C00A7410 (IppUpdateInterface.c)
 *     IppStartUnicastAddressTimer @ 0x1C00AC830 (IppStartUnicastAddressTimer.c)
 *     IppStartRouterDiscovery @ 0x1C00AE06C (IppStartRouterDiscovery.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C00AEDE4 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00B040C (IppUpdateSitePrefixTimer.c)
 *     IppRefreshUnicastRoute @ 0x1C00B07F8 (IppRefreshUnicastRoute.c)
 *     Ipv4pReceiveFragment @ 0x1C00B30B0 (Ipv4pReceiveFragment.c)
 *     IppStartForwarding @ 0x1C0159DF0 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C0159E6C (IppStopForwarding.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0160CD0 (IppPathSetStartOrContinueTimer.c)
 *     IppStartEchoRequestTimer @ 0x1C0166AD4 (IppStartEchoRequestTimer.c)
 *     IppRestartMfeTimer @ 0x1C016F360 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C016F4B4 (IppStartMfeTimer.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C017C6F0 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C017D2A0 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C017D3A0 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C01809D0 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C018123C (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C0024AE4 (IppTimerReschedule.c)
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
