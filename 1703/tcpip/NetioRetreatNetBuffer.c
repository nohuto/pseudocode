/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C0002CE4
 * Callers:
 *     RawBeginDelivery @ 0x1C0001F64 (RawBeginDelivery.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002D68 (Ipv6pHandleNeighborSolicitation.c)
 *     IppCreateClonePacketForRaw @ 0x1C00040FC (IppCreateClonePacketForRaw.c)
 *     Icmpv4pHandleError @ 0x1C00058A8 (Icmpv4pHandleError.c)
 *     InetInspectReceiveControlMessage @ 0x1C00060C4 (InetInspectReceiveControlMessage.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0006D10 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppPacketizeDatagrams @ 0x1C001D400 (IppPacketizeDatagrams.c)
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0033060 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0036CA0 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0073460 (Ipv6pFragmentPacketHelper.c)
 *     IppLoopbackIndicatePackets @ 0x1C00743A4 (IppLoopbackIndicatePackets.c)
 *     IppCreateStrongClonePacket @ 0x1C00A82A8 (IppCreateStrongClonePacket.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B971C (Ipv4SetEchoRequestCreate.c)
 *     Icmpv6pHandleError @ 0x1C00BBFD4 (Icmpv6pHandleError.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012FED4 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C013001C (TcpDiscardReceive.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0137790 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C01389A0 (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C013DB78 (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C013F568 (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C015CE94 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015E1E8 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C015ED64 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C015EF88 (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C015F0B0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C015F650 (IppInspectInjectTlSend.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C015F850 (IppInspectSkipNetworkLayerHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0168908 (IppDecomposeUdpPacket.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C01720D4 (IppIpsPrepareNblForBatchSend.c)
 *     IppAddEspHeader @ 0x1C01767A0 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C0176CFC (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C01774D8 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C01776FC (IppReceiveAuthenticationHeader.c)
 *     IPsecInsertIPHeader @ 0x1C017C120 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C017C4A0 (IPsecReceiveSecureNbl.c)
 *     Ipv6pHandleRedirect @ 0x1C0186AE8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0186DEC (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0189F1C (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pIsFragment @ 0x1C018B160 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C018B2F8 (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C018C600 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C0195930 (Fl6tpTeredoShuntSendPackets.c)
 *     IPsecParseFwdPkt @ 0x1C02223FC (IPsecParseFwdPkt.c)
 *     IdpProcessInboundPacket @ 0x1C022C5F0 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C022C88C (IdpProcessOutboundPacket.c)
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
