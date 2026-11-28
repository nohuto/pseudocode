/*
 * XREFs of InetFindAndReferenceAf @ 0x1C00889AC
 * Callers:
 *     TcpSetConnectionObject @ 0x1C00576DC (TcpSetConnectionObject.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0057F6C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetResolveSetSockOptSs @ 0x1C005D5C8 (InetResolveSetSockOptSs.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1C0067804 (TcpGetConnectionObject.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0070D54 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071258 (TcpCreateAndConnectTcb.c)
 *     UdpCountEndpoints @ 0x1C007A6C8 (UdpCountEndpoints.c)
 *     TcpTlProviderIoControl @ 0x1C007AA20 (TcpTlProviderIoControl.c)
 *     InetGetSockOptSs @ 0x1C007B088 (InetGetSockOptSs.c)
 *     InetResolveSockAddrToAf @ 0x1C0080F10 (InetResolveSockAddrToAf.c)
 *     UdpSetDestinationEndpoint @ 0x1C0083AC4 (UdpSetDestinationEndpoint.c)
 *     TcpCreateListener @ 0x1C0086558 (TcpCreateListener.c)
 *     TcpEnumerateConnections @ 0x1C0087EC0 (TcpEnumerateConnections.c)
 *     TcpCountConnections @ 0x1C0088948 (TcpCountConnections.c)
 *     RawCreateEndpoint @ 0x1C0092C98 (RawCreateEndpoint.c)
 *     TcpCountRejectedConnections @ 0x1C0119284 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C0119620 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0119C94 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C011A390 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C011A440 (TcpSetAllGlobalParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C011F5D0 (TcpInspectFindAndReferenceTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C012B3E4 (TcpMppEvaluateFootprint.c)
 *     RawGetAllGlobalParameters @ 0x1C0139020 (RawGetAllGlobalParameters.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0195DB4 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 */

__int64 __fastcall InetFindAndReferenceAf(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rbx
  KIRQL v4; // si
  __int64 v5; // rbx

  v3 = a2;
  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 240));
  v5 = *(_QWORD *)(a1 + 8 * v3 + 472);
  if ( v5 )
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  KeLowerIrql(v4);
  return v5;
}
