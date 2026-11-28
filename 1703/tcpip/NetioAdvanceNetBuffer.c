/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C0002CA4
 * Callers:
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C0001FA0 (Ipv6pSkipNetworkLayerHeaders.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002D68 (Ipv6pHandleNeighborSolicitation.c)
 *     IppCreateClonePacketForRaw @ 0x1C00040FC (IppCreateClonePacketForRaw.c)
 *     IppSendError @ 0x1C00064B4 (IppSendError.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0006D10 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppPacketizeDatagrams @ 0x1C001D400 (IppPacketizeDatagrams.c)
 *     UdpReceiveDatagrams @ 0x1C0031080 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0031E10 (UdpDeliverDatagrams.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0033060 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0036CA0 (Ipv6pValidateNetBuffer.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0073460 (Ipv6pFragmentPacketHelper.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0094DBC (TcpTcbReassemblyInsertSegment.c)
 *     IppCreateStrongClonePacket @ 0x1C00A82A8 (IppCreateStrongClonePacket.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BAC40 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BB1C0 (Ipv4pHandleEchoRequest.c)
 *     Icmpv6pHandleError @ 0x1C00BBFD4 (Icmpv6pHandleError.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012FED4 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTcbReplayReceive @ 0x1C0130CF4 (TcpTcbReplayReceive.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0137790 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C01389A0 (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C015ED64 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C015F0B0 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0168908 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C0168A04 (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C0171B58 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C01767A0 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C0176988 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C0176CFC (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C0177190 (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C0177460 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C01775E0 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C01776FC (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C017C4A0 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x1C0180B64 (IdpReadDataFromNb.c)
 *     Ipv4pProcessOptions @ 0x1C0181FEC (Ipv4pProcessOptions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018247C (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C0183090 (Ipv4pHandleRedirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0184FC0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0185578 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pHandleRedirect @ 0x1C0186AE8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0186DEC (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01881F4 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01886C4 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pProcessOptions @ 0x1C0188C10 (Ipv6pProcessOptions.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C018AC60 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C018AFF0 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C018B160 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C018B87C (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C018C3A0 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C018C600 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C018CE80 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C018CF90 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C018D480 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C018D7C0 (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C0193500 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01957F0 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioAdvanceNetBuffer(struct _NET_BUFFER *a1, ULONG a2)
{
  ULONG v2; // r8d

  if ( a2 )
  {
    v2 = a2 + a1->CurrentMdlOffset;
    if ( v2 < *(_DWORD *)(a1->Link.Region + 40) )
    {
      a1->DataOffset += a2;
      a1->DataLength -= a2;
      a1->CurrentMdlOffset = v2;
    }
    else
    {
      NdisAdvanceNetBufferDataStart(a1, a2, 0, 0LL);
    }
  }
}
