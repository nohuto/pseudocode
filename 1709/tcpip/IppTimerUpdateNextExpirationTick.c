/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C009A734
 * Callers:
 *     IppStartRouterDiscovery @ 0x1C0005204 (IppStartRouterDiscovery.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00057F8 (IppStartLinkLocalAddressConfiguration.c)
 *     IppRefreshUnicastRoute @ 0x1C000FD64 (IppRefreshUnicastRoute.c)
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C001229C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C00152AC (IppCreatePhysicalInterfaceRequest.c)
 *     IppResetMulticastTimer @ 0x1C001603C (IppResetMulticastTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0018150 (IppProcessMulticastDiscoveryQuery.c)
 *     IppInsertNeighbor @ 0x1C0018980 (IppInsertNeighbor.c)
 *     IppRestartDad @ 0x1C0018DF8 (IppRestartDad.c)
 *     IppNeighborTimeout @ 0x1C001B868 (IppNeighborTimeout.c)
 *     IppUpdateInterface @ 0x1C001C0AC (IppUpdateInterface.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C001CDE8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppAddressSetTimeout @ 0x1C001F9CC (IppAddressSetTimeout.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0069760 (Ipv6pHandleNeighborSolicitation.c)
 *     IppUpdateNeighbor @ 0x1C006BB4C (IppUpdateNeighbor.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C006BE68 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006C448 (IppHandleAddressLifetimeTimeout.c)
 *     IppCommitSetAllRouteParameters @ 0x1C006F228 (IppCommitSetAllRouteParameters.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     IppAllocatePathUnderLock @ 0x1C00976B4 (IppAllocatePathUnderLock.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00A10C8 (IppUpdateSitePrefixTimer.c)
 *     IppStartUnicastAddressTimer @ 0x1C00A2178 (IppStartUnicastAddressTimer.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00AAEAC (IppNeighborSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00BA980 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppStartForwarding @ 0x1C0167C98 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C0167D28 (IppStopForwarding.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C016B6C4 (IppPathSetStartOrContinueTimer.c)
 *     IppStartNeighborTimer @ 0x1C01730B0 (IppStartNeighborTimer.c)
 *     IppStartEchoRequestTimer @ 0x1C0176E88 (IppStartEchoRequestTimer.c)
 *     IppRestartMfeTimer @ 0x1C0180200 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0180360 (IppStartMfeTimer.c)
 *     IppInsertReassembly @ 0x1C0181898 (IppInsertReassembly.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C0191118 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C0191D10 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C0191E10 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C01975B4 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0198084 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     McTemplateK0qqqqqxxiq @ 0x1C0129474 (McTemplateK0qqqqqxxiq.c)
 */

void __fastcall IppTimerUpdateNextExpirationTick(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rdi
  signed __int64 v4; // r8
  ULONGLONG UnbiasedInterruptTime; // rax
  char v6; // si
  char v7; // bp
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rbx
  int LockArray_high; // edx
  char v12; // [rsp+80h] [rbp+18h]

  v2 = a1;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && a2 )
  {
    if ( IppTimerNextExpirationTick && (int)(a2 - IppTimerNextExpirationTick) >= 0 )
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v4 = 5000000 * (a2 - v2);
      if ( v4 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - IppTimerLastSetDueTime - UnbiasedInterruptTime) )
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
      v6 = IppTimerAperiodicMode;
      v7 = IppTimerNextExpirationInterruptTime;
      v12 = 0;
      if ( IppTimerNextExpirationTick )
      {
        IppTimerStopped = 0;
        if ( IppTimerNextExpirationTick - (int)v2 <= 0 )
          v8 = 1LL;
        else
          v8 = 5000000LL * (unsigned int)IppTimerNextExpirationTick - MEMORY[0xFFFFF78000000008];
        v9 = v8 + MEMORY[0xFFFFF78000000008];
        v10 = -v8;
        IppTimerNextExpirationInterruptTime = v9;
        if ( v10 > 0 )
          v10 = -1LL;
        v12 = v10;
        IppTimerLastSetDueTime = v10;
        IppTimerLastSetUnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        KeSetTimerEx(&IppTimer, (LARGE_INTEGER)v10, 0, &IppTimeoutDpc);
      }
      else if ( !IppTimerStopped )
      {
        IppTimerStopped = 1;
        KeCancelTimer(&IppTimer);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x40000) != 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        McTemplateK0qqqqqxxiq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          LockArray_high,
          v4,
          0,
          LockArray_high,
          0,
          v2,
          IppTimerNextExpirationTick,
          v7,
          IppTimerNextExpirationInterruptTime,
          v12,
          v6);
      }
    }
  }
LABEL_7:
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
