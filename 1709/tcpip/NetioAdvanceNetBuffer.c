/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C00654B0
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C0021D70 (Ipv6pValidateNetBuffer.c)
 *     IppSendError @ 0x1C0028504 (IppSendError.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0028E70 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0047D20 (Ipv4pValidateNetBuffer.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C005DDE4 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0062EE0 (Ipv6pFragmentPacketHelper.c)
 *     UdpBeginDelivery @ 0x1C0065378 (UdpBeginDelivery.c)
 *     IppCreateStrongClonePacket @ 0x1C0066418 (IppCreateStrongClonePacket.c)
 *     UdpReceiveControlMessages @ 0x1C006A210 (UdpReceiveControlMessages.c)
 *     IppCreateClonePacketForRaw @ 0x1C007CE7C (IppCreateClonePacketForRaw.c)
 *     UdpDeliverDatagrams @ 0x1C007E7B0 (UdpDeliverDatagrams.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C009C350 (Ipv6pSkipNetworkLayerHeaders.c)
 *     Icmpv6pHandleError @ 0x1C00AA860 (Icmpv6pHandleError.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C01366B0 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTcbReplayReceive @ 0x1C0137500 (TcpTcbReplayReceive.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C013E818 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C013FA60 (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C016E444 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C016E780 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C01738F8 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C0173AB8 (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C017C9EC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C0182810 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C01829F8 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C0182D6C (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C0183200 (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C01834D0 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C0183650 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C018376C (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01891F0 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x1C018F464 (IdpReadDataFromNb.c)
 *     Ipv4pProcessOptions @ 0x1C0190998 (Ipv4pProcessOptions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0190E20 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C0191A30 (Ipv4pHandleRedirect.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0195A10 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0195E38 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01963F4 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01968D4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pHandleRedirect @ 0x1C0197D80 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0198084 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pUpdateDNSSL @ 0x1C019958C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0199AC4 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pProcessOptions @ 0x1C019A220 (Ipv6pProcessOptions.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C019C100 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C019C490 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C019C600 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C019CD14 (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C019D850 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C019DAB0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C019E340 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C019E450 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019E940 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019EC80 (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01A4A04 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01A6D30 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioAdvanceNetBuffer(struct _NET_BUFFER *a1, ULONG a2)
{
  ULONG v2; // r8d

  if ( a2 )
  {
    v2 = a2 + a1->CurrentMdlOffset;
    if ( v2 >= *(_DWORD *)(a1->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(a1, a2, 0, 0LL);
    }
    else
    {
      a1->DataOffset += a2;
      a1->DataLength -= a2;
      a1->CurrentMdlOffset = v2;
    }
  }
}
