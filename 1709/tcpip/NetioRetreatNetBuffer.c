/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C0066BA8
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C0021D70 (Ipv6pValidateNetBuffer.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0028E70 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0043A40 (Ipv4pFragmentPacketHelper.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0047D20 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0062EE0 (Ipv6pFragmentPacketHelper.c)
 *     RawBeginDelivery @ 0x1C006419C (RawBeginDelivery.c)
 *     IppCreateStrongClonePacket @ 0x1C0066418 (IppCreateStrongClonePacket.c)
 *     InetInspectReceiveControlMessage @ 0x1C0069A8C (InetInspectReceiveControlMessage.c)
 *     UdpReceiveControlMessages @ 0x1C006A210 (UdpReceiveControlMessages.c)
 *     Icmpv4pHandleError @ 0x1C006A9F4 (Icmpv4pHandleError.c)
 *     IppCreateClonePacketForRaw @ 0x1C007CE7C (IppCreateClonePacketForRaw.c)
 *     IppLoopbackIndicatePackets @ 0x1C0096D08 (IppLoopbackIndicatePackets.c)
 *     Icmpv6pHandleError @ 0x1C00AA860 (Icmpv6pHandleError.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C01366B0 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C01367F8 (TcpDiscardReceive.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C013E818 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C013FA60 (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C0147698 (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C0149124 (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C01674D8 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C016D8AC (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C016E444 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C016E660 (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C016E780 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C016ED20 (IppInspectInjectTlSend.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C016EF20 (IppInspectSkipNetworkLayerHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C01738F8 (IppDecomposeUdpPacket.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C017CF88 (IppIpsPrepareNblForBatchSend.c)
 *     IppAddEspHeader @ 0x1C0182810 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C0182D6C (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C0183548 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C018376C (IppReceiveAuthenticationHeader.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01873C0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C018839C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IPsecInsertIPHeader @ 0x1C0188E40 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01891F0 (IPsecReceiveSecureNbl.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C018E6B8 (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0192C7C (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReassembleDatagram @ 0x1C01943C8 (Ipv4pReassembleDatagram.c)
 *     Ipv6pHandleRedirect @ 0x1C0197D80 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0198084 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C019B3BC (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pIsFragment @ 0x1C019C600 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C019C77C (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C019DAB0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01A6E7C (Fl6tpTeredoShuntSendPackets.c)
 *     IdpProcessInboundPacket @ 0x1C02405E0 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C024087C (IdpProcessOutboundPacket.c)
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
