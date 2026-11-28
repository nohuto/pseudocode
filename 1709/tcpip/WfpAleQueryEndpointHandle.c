/*
 * XREFs of WfpAleQueryEndpointHandle @ 0x1C00669F0
 * Callers:
 *     RawSetSockOptEndpoint @ 0x1C00114B4 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0011878 (TcpSetSockOptListener.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0053DE0 (IpNlpFastContinueSendDatagram.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0063D1C (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C006602C (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C0069DAC (WfpInspectReceiveControlShimV4.c)
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0072C2C (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C00739D4 (UdpSetSockOptEndpoint.c)
 *     WfpAleReauthorizeConnection @ 0x1C0078458 (WfpAleReauthorizeConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0078BDC (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0097F5C (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00AB1D0 (WfpInspectReceiveControlShimV6.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00AB3A8 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     TlShimSetInTransportMetadata @ 0x1C0145B34 (TlShimSetInTransportMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C0145C60 (TlShimSetOutTransportMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C0145D94 (TlShimSetStreamPacketLayerMetadata.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C014E110 (AlepSetBindRedirectLayerMetadata.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C014E19C (AlepSetConnectRedirectLayerMetadata.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C00681A8 (WfpAleInsertEndpoint.c)
 */

__int64 __fastcall WfpAleQueryEndpointHandle(__int64 a1)
{
  if ( !a1 )
    return 0LL;
  WfpAleInsertEndpoint();
  return *(_QWORD *)(a1 + 544);
}
