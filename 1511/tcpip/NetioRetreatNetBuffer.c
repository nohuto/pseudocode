/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C0062F54
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003A850 (IppPacketizeDatagrams.c)
 *     Icmpv4pHandleError @ 0x1C0061958 (Icmpv4pHandleError.c)
 *     IppDeliverPreValidatedListToProtocol @ 0x1C0062D88 (IppDeliverPreValidatedListToProtocol.c)
 *     Ipv4pValidateNetBuffer @ 0x1C006BA60 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C006DA20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv6pValidateNetBuffer @ 0x1C006E8E0 (Ipv6pValidateNetBuffer.c)
 *     IppCreateClonePacketForRaw @ 0x1C0077028 (IppCreateClonePacketForRaw.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0077860 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00807B8 (Ipv6SetEchoRequestCreate.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0089350 (MldpCreateMulticastDiscoveryReport.c)
 *     IppCreateStrongClonePacket @ 0x1C00A9C44 (IppCreateStrongClonePacket.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C00B4110 (IppInspectSkipNetworkLayerHeaders.c)
 *     Icmpv6pHandleError @ 0x1C00B5898 (Icmpv6pHandleError.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012B370 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C012B4B0 (TcpDiscardReceive.c)
 *     RawBeginDelivery @ 0x1C0130D24 (RawBeginDelivery.c)
 *     ProcessIcmpErrorClassify @ 0x1C0131DD0 (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C0136E80 (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C0138558 (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C014FAB8 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C01507CC (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C0151328 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C0151538 (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C0151650 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C0151BF0 (IppInspectInjectTlSend.c)
 *     IppDecomposeUdpPacket @ 0x1C0158AD4 (IppDecomposeUdpPacket.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C01606C4 (IppIpsPrepareNblForBatchSend.c)
 *     IppAddEspHeader @ 0x1C01645E0 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C0164B34 (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C016531C (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C0165544 (IppReceiveAuthenticationHeader.c)
 *     IPsecInsertIPHeader @ 0x1C0169614 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01699A0 (IPsecReceiveSecureNbl.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0170B88 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6pHandleRedirect @ 0x1C0173D18 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0173FF4 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pIsFragment @ 0x1C0176090 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C0176230 (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C0177380 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C017E44C (Fl6tpTeredoShuntSendPackets.c)
 *     IPsecParseFwdPkt @ 0x1C01FCB5C (IPsecParseFwdPkt.c)
 *     IdpProcessInboundPacket @ 0x1C02068B0 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C0206B40 (IdpProcessOutboundPacket.c)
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
