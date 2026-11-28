/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C007911C
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C000223C (TcpCreateTimeWaitTcb.c)
 *     UdpReceiveControlMessages @ 0x1C0005D10 (UdpReceiveControlMessages.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0007A50 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009478 (TcpSetSockOptEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000C4E0 (UdpBindEndpointRequestInspectComplete.c)
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C0031080 (UdpReceiveDatagrams.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C003E9A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     IppFillPathInformation @ 0x1C0040DA0 (IppFillPathInformation.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0042D48 (TcpResolveConnectRequestToPorts.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0063758 (TcpShutdownTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     Ipv6GetAllRouterInformation @ 0x1C0075E00 (Ipv6GetAllRouterInformation.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C0082D78 (InetCreateOrReferenceCompartmentById.c)
 *     IppDetectGatewayReachability @ 0x1C0094084 (IppDetectGatewayReachability.c)
 *     IppFindUnicastRoute @ 0x1C00BDA48 (IppFindUnicastRoute.c)
 *     WfpAleAcquireEndpoint @ 0x1C0146E1C (WfpAleAcquireEndpoint.c)
 *     IppFillPathRod @ 0x1C01613EC (IppFillPathRod.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0161714 (IppFindNextHopInForwardPathSet.c)
 *     IppFindPath @ 0x1C0161A44 (IppFindPath.c)
 *     IppGetNeighborFromPath @ 0x1C0162004 (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C01620D0 (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C0162280 (IppGetRouteFromPath.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C0182B38 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetIsCompartmentAvailable @ 0x1C019FD5C (InetIsCompartmentAvailable.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLock(PKSPIN_LOCK SpinLock, unsigned int *a2, KIRQL *a3)
{
  KIRQL v6; // al
  unsigned int LockArray_high; // edx

  v6 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *a3 = v6;
  *a2 = LockArray_high;
  RtlAcquireScalableReadLockAtDpcLevel(SpinLock, LockArray_high);
}
