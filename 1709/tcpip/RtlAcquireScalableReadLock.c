/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C001053C
 * Callers:
 *     IppFindUnicastRoute @ 0x1C00033DC (IppFindUnicastRoute.c)
 *     IppDetectGatewayReachability @ 0x1C00102A0 (IppDetectGatewayReachability.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002B7FC (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00679D0 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpReceiveControlMessages @ 0x1C006A210 (UdpReceiveControlMessages.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00717A0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0072C2C (TcpSetSockOptEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0076240 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpReceiveDatagrams @ 0x1C007D760 (UdpReceiveDatagrams.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     IppFillPathInformation @ 0x1C0086544 (IppFillPathInformation.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C008B274 (TcpResolveConnectRequestToPorts.c)
 *     Ipv6GetAllRouterInformation @ 0x1C0098DA0 (Ipv6GetAllRouterInformation.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00B4A60 (InetCreateOrReferenceCompartmentById.c)
 *     TcpCountConnectionsByRssProc @ 0x1C011E0B8 (TcpCountConnectionsByRssProc.c)
 *     WfpAleAcquireEndpoint @ 0x1C0150A90 (WfpAleAcquireEndpoint.c)
 *     IppFillPathRod @ 0x1C0169814 (IppFillPathRod.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0169A40 (IppFindNextHopInForwardPathSet.c)
 *     IppFindPath @ 0x1C0169D4C (IppFindPath.c)
 *     IppGetNeighborFromPath @ 0x1C016A450 (IppGetNeighborFromPath.c)
 *     IppGetNextHopFromPath @ 0x1C016A51C (IppGetNextHopFromPath.c)
 *     IppGetNextRoute @ 0x1C016A580 (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C016A730 (IppGetRouteFromPath.c)
 *     IppGetRouteKey @ 0x1C016A798 (IppGetRouteKey.c)
 *     IppProtocolRouteRundown @ 0x1C016B76C (IppProtocolRouteRundown.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01914DC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetIsCompartmentAvailable @ 0x1C01B2540 (InetIsCompartmentAvailable.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C001F350 (RtlAcquireScalableReadLockAtDpcLevel.c)
 */

__int64 __fastcall RtlAcquireScalableReadLock(PKSPIN_LOCK SpinLock, _DWORD *a2, KIRQL *a3)
{
  KIRQL v6; // al
  int LockArray_high; // edx

  v6 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *a3 = v6;
  *a2 = LockArray_high;
  return RtlAcquireScalableReadLockAtDpcLevel(SpinLock);
}
