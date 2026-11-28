/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C0014CE8
 * Callers:
 *     RawBeginDelivery @ 0x1C0014CB4 (RawBeginDelivery.c)
 *     IppCreateClonePacketForRaw @ 0x1C00168F8 (IppCreateClonePacketForRaw.c)
 *     InetInspectReceiveControlMessage @ 0x1C0028AD8 (InetInspectReceiveControlMessage.c)
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0029B50 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Icmpv4pHandleError @ 0x1C002A400 (Icmpv4pHandleError.c)
 *     IppPacketizeDatagrams @ 0x1C0048570 (IppPacketizeDatagrams.c)
 *     Ipv4pValidateNetBuffer @ 0x1C004D150 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C004E170 (Ipv6pFragmentPacketHelper.c)
 *     IppCreateStrongClonePacket @ 0x1C0094484 (IppCreateStrongClonePacket.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00AB100 (MldpCreateMulticastDiscoveryReport.c)
 *     Icmpv6pHandleError @ 0x1C00B7230 (Icmpv6pHandleError.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0131ABC (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C0131BFC (TcpDiscardReceive.c)
 *     ProcessIcmpErrorClassify @ 0x1C0139E44 (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C013F130 (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C014084C (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C0159968 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015A820 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C015B2F8 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C015B508 (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C015B620 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C015BBB0 (IppInspectInjectTlSend.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C015BDA0 (IppInspectSkipNetworkLayerHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0163914 (IppDecomposeUdpPacket.c)
 *     IppDeliverPreValidatedListToProtocol @ 0x1C0166C04 (IppDeliverPreValidatedListToProtocol.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C016CE34 (IppIpsPrepareNblForBatchSend.c)
 *     IppAddEspHeader @ 0x1C0170DC0 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C0171444 (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C0171C1C (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C0171E44 (IppReceiveAuthenticationHeader.c)
 *     IPsecInsertIPHeader @ 0x1C0176464 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01767F0 (IPsecReceiveSecureNbl.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C017DB98 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6pHandleRedirect @ 0x1C0180F48 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C018123C (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0182818 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pIsFragment @ 0x1C0183980 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C0183B20 (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C0184EE0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C018D03C (Fl6tpTeredoShuntSendPackets.c)
 *     IPsecParseFwdPkt @ 0x1C020DC90 (IPsecParseFwdPkt.c)
 *     IdpProcessInboundPacket @ 0x1C02178C0 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C0217B50 (IdpProcessOutboundPacket.c)
 * Callees:
 *     <none>
 */

NDIS_STATUS __fastcall NetioRetreatNetBuffer(struct _NET_BUFFER *a1, ULONG a2, ULONG a3)
{
  ULONG CurrentMdlOffset; // eax

  CurrentMdlOffset = a1->CurrentMdlOffset;
  if ( CurrentMdlOffset < a2 )
    return NdisRetreatNetBufferDataStart(a1, a2, a3, NetioAllocateMdl);
  a1->DataOffset -= a2;
  a1->DataLength += a2;
  a1->CurrentMdlOffset = CurrentMdlOffset - a2;
  return 0;
}
