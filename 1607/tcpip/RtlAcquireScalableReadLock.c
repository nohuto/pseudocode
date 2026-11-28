/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C00207EC
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C00034A8 (TcpShutdownTimeWaitTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0003730 (TcpPeriodicTimeoutHandler.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0019DC4 (TcpCreateTimeWaitTcb.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C001B1E8 (TcpResolveConnectRequestToPorts.c)
 *     IppGetNextHopFromPath @ 0x1C0020710 (IppGetNextHopFromPath.c)
 *     UdpReceiveDatagrams @ 0x1C0036C10 (UdpReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 *     IppFillPathInformation @ 0x1C0059C80 (IppFillPathInformation.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C005F964 (TcpSetSockOptEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C008DD90 (InetCreateOrReferenceCompartmentById.c)
 *     IppDetectGatewayReachability @ 0x1C00AF0CC (IppDetectGatewayReachability.c)
 *     WfpAleAcquireEndpoint @ 0x1C0147F50 (WfpAleAcquireEndpoint.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015F5B8 (IppFindNextHopInForwardPathSet.c)
 *     IppFindUnicastRoute @ 0x1C015F878 (IppFindUnicastRoute.c)
 *     IppGetNeighborFromPath @ 0x1C015FAF8 (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C015FBB0 (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C015FD54 (IppGetRouteFromPath.c)
 *     IppRedirectPath @ 0x1C016A290 (IppRedirectPath.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C017CA98 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetIsCompartmentAvailable @ 0x1C01961E4 (InetIsCompartmentAvailable.c)
 * Callees:
 *     <none>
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
