/*
 * XREFs of InetFindAndReferenceAf @ 0x1C0006E10
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0006AF0 (UdpTlProviderEndpoint.c)
 *     TcpTlProviderEndpoint @ 0x1C0007060 (TcpTlProviderEndpoint.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C001E604 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C001EA74 (TcpCreateAndConnectTcb.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0021DC0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0024460 (UdpBindEndpointRequestInspectComplete.c)
 *     InetResolveSockAddrToAf @ 0x1C0029C8C (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0029D7C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpCreateListener @ 0x1C0066698 (TcpCreateListener.c)
 *     TcpGetConnectionObject @ 0x1C006FA90 (TcpGetConnectionObject.c)
 *     InetGetSockOptSs @ 0x1C00754F8 (InetGetSockOptSs.c)
 *     InetResolveSetSockOptSs @ 0x1C007ADD4 (InetResolveSetSockOptSs.c)
 *     UdpCountEndpoints @ 0x1C007FC58 (UdpCountEndpoints.c)
 *     TcpTlProviderIoControl @ 0x1C0082510 (TcpTlProviderIoControl.c)
 *     TcpEnumerateConnections @ 0x1C0097860 (TcpEnumerateConnections.c)
 *     TcpCountConnections @ 0x1C0098218 (TcpCountConnections.c)
 *     UdpSetDestinationEndpoint @ 0x1C009835C (UdpSetDestinationEndpoint.c)
 *     RawCreateEndpoint @ 0x1C00A7EA8 (RawCreateEndpoint.c)
 *     TcpCountRejectedConnections @ 0x1C0114838 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C0114BC0 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C01151D8 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0115860 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0115910 (TcpSetAllGlobalParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0119BE0 (TcpInspectFindAndReferenceTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C0124AA8 (TcpMppEvaluateFootprint.c)
 *     UdpCreateEndpoint @ 0x1C012E3C4 (UdpCreateEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C0130FA0 (RawGetAllGlobalParameters.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01865E0 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetFindAndReferenceAf(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rbx
  KIRQL v5; // r14
  __int64 v6; // rbx
  __int64 v7; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 240;
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = *(_QWORD *)(a1 + 8LL * a2 + 472);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v7
                                      + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  KeLowerIrql(v5);
  return v6;
}
