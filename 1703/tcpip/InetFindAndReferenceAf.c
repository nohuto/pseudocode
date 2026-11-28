/*
 * XREFs of InetFindAndReferenceAf @ 0x1C0076AA0
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0007A50 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009478 (TcpSetSockOptEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000C4E0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1C003B0B4 (TcpGetConnectionObject.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0043334 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C004380C (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C0047834 (TcpCreateListener.c)
 *     InetResolveSockAddrToAf @ 0x1C004E064 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C004E2BC (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetGetSockOptSs @ 0x1C0076944 (InetGetSockOptSs.c)
 *     TcpCountConnections @ 0x1C007C6EC (TcpCountConnections.c)
 *     UdpCountEndpoints @ 0x1C007CAA0 (UdpCountEndpoints.c)
 *     TcpTlProviderIoControl @ 0x1C007CB80 (TcpTlProviderIoControl.c)
 *     UdpSetDestinationEndpoint @ 0x1C0097DD8 (UdpSetDestinationEndpoint.c)
 *     InetResolveSetSockOptSs @ 0x1C00A3780 (InetResolveSetSockOptSs.c)
 *     RawCreateEndpoint @ 0x1C00A9B8C (RawCreateEndpoint.c)
 *     TcpCountRejectedConnections @ 0x1C01177B4 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C0117BB0 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0118208 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C01189D0 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0118A90 (TcpSetAllGlobalParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C011DBA4 (TcpInspectFindAndReferenceTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C012AAD8 (TcpMppEvaluateFootprint.c)
 *     RawGetAllGlobalParameters @ 0x1C0137AD0 (RawGetAllGlobalParameters.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C019F880 (InetResolveSockAddrPairToPathAndAf.c)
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
