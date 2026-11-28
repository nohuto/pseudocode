/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C006A240
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0025BF8 (IppCommitSetAllRouteParameters.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0026824 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0026E78 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppResetMulticastTimer @ 0x1C002A52C (IppResetMulticastTimer.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0061CCC (Ipv6pHandleNeighborSolicitation.c)
 *     IppNeighborTimeout @ 0x1C0064504 (IppNeighborTimeout.c)
 *     IppInsertNeighbor @ 0x1C0065060 (IppInsertNeighbor.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0066A18 (IppProcessMulticastDiscoveryQuery.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1C0066FB0 (IppStartPhysicalInterfaceRequestTimer.c)
 *     IppAllocatePathUnderLock @ 0x1C0079D08 (IppAllocatePathUnderLock.c)
 *     IppStartEchoRequestTimer @ 0x1C0080FAC (IppStartEchoRequestTimer.c)
 *     IppUpdateInterface @ 0x1C0086814 (IppUpdateInterface.c)
 *     IppStartUnicastAddressTimer @ 0x1C0089D60 (IppStartUnicastAddressTimer.c)
 *     IppStartRouterDiscovery @ 0x1C008C110 (IppStartRouterDiscovery.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C008D968 (IppStartLinkLocalAddressConfiguration.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008F40C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppRefreshUnicastRoute @ 0x1C00A530C (IppRefreshUnicastRoute.c)
 *     IppStartNeighborTimer @ 0x1C00A9D80 (IppStartNeighborTimer.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00AABF8 (IppUpdateSitePrefixTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00AD2C8 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     Ipv4pReceiveFragment @ 0x1C00B0560 (Ipv4pReceiveFragment.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00B7DD0 (IppNeighborSetStartOrContinueTimer.c)
 *     IppStartForwarding @ 0x1C014FF30 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C014FFA8 (IppStopForwarding.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0156384 (IppPathSetStartOrContinueTimer.c)
 *     IppRestartMfeTimer @ 0x1C0162B64 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0162CB8 (IppStartMfeTimer.c)
 *     IppInsertReassembly @ 0x1C01641B4 (IppInsertReassembly.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C016F7F8 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C01703C0 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C01704C0 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C01737A0 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0173FF4 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C002CA70 (IppTimerReschedule.c)
 */

void __fastcall IppTimerUpdateNextExpirationTick(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  int v4; // edx
  __int64 v5; // r8
  ULONGLONG UnbiasedInterruptTime; // rax

  v2 = a1;
  v3 = a2;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && (_DWORD)v3 )
  {
    if ( IppTimerNextExpirationTick && (int)v3 - IppTimerNextExpirationTick >= 0 )
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v4 = v3 - v2;
      v5 = 5000000 * (v3 - v2);
      if ( v5 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - IppTimerLastSetDueTime - UnbiasedInterruptTime) )
        goto LABEL_2;
      ++IppTimerRescheduleCountDueToTimerRebasing;
    }
    else
    {
      IppTimerNextExpirationTick = v3;
    }
    if ( !IppTimerRescheduleInProgress )
    {
      if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
      {
        IppTimerNextExpirationTick = v2 + 1;
        if ( (_DWORD)v2 == -1 )
          IppTimerNextExpirationTick = 1;
      }
      IppTimerReschedule(v2, v4, v5);
    }
  }
LABEL_2:
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
