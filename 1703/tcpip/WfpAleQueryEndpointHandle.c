/*
 * XREFs of WfpAleQueryEndpointHandle @ 0x1C001AA94
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x1C0006EBC (WfpInspectReceiveControlShimV4.c)
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009478 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C000A184 (UdpSetSockOptEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpAleReauthorizeConnection @ 0x1C00180A0 (WfpAleReauthorizeConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0018670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0019960 (WfpProcessOutTransportStackIndication.c)
 *     IpNlpFastSendDatagram @ 0x1C002C2F0 (IpNlpFastSendDatagram.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0056B0C (WfpAlepReauthorizeOutboundConnection.c)
 *     TlShimSetInTransportMetadata @ 0x1C0079A70 (TlShimSetInTransportMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C0079F38 (TlShimSetOutTransportMetadata.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C007CCC4 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0080E58 (WfpAlepAuthorizeAccept.c)
 *     RawSetSockOptEndpoint @ 0x1C00A3014 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A3374 (TcpSetSockOptListener.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00A74B4 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00BD1A8 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00BD838 (WfpInspectReceiveControlShimV6.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C013CA18 (TlShimSetStreamPacketLayerMetadata.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C0144530 (AlepSetBindRedirectLayerMetadata.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C01445BC (AlepSetConnectRedirectLayerMetadata.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C001AAC0 (WfpAleInsertEndpoint.c)
 */

__int64 __fastcall WfpAleQueryEndpointHandle(__int64 a1)
{
  if ( !a1 )
    return 0LL;
  WfpAleInsertEndpoint(a1);
  return *(_QWORD *)(a1 + 544);
}
