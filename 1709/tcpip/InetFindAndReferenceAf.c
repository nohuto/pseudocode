/*
 * XREFs of InetFindAndReferenceAf @ 0x1C009CC58
 * Callers:
 *     InetResolveSetSockOptSs @ 0x1C0011CA4 (InetResolveSetSockOptSs.c)
 *     TcpGetConnectionObject @ 0x1C003B858 (TcpGetConnectionObject.c)
 *     TcpCreateListener @ 0x1C0067724 (TcpCreateListener.c)
 *     InetResolveSockAddrToAf @ 0x1C00693F0 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0069678 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071158 (TcpCreateAndConnectTcb.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00717A0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0072C2C (TcpSetSockOptEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0076240 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpSetDestinationEndpoint @ 0x1C0084278 (UdpSetDestinationEndpoint.c)
 *     RawCreateEndpoint @ 0x1C009C68C (RawCreateEndpoint.c)
 *     InetGetSockOptSs @ 0x1C009CB00 (InetGetSockOptSs.c)
 *     TcpTlProviderIoControl @ 0x1C00A4E10 (TcpTlProviderIoControl.c)
 *     TcpCountRejectedConnections @ 0x1C011E178 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C011E590 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C011EBE8 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C011F490 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C011F5A0 (TcpSetAllGlobalParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0125144 (TcpInspectFindAndReferenceTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C01307B4 (TcpMppEvaluateFootprint.c)
 *     RawGetAllGlobalParameters @ 0x1C013EAE0 (RawGetAllGlobalParameters.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01B2080 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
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
