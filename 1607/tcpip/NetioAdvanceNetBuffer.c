/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C002285C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     IppCreateClonePacketForRaw @ 0x1C00168F8 (IppCreateClonePacketForRaw.c)
 *     Ipv6pProcessOptions @ 0x1C0019598 (Ipv6pProcessOptions.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C002242C (Ipv6pHandleNeighborSolicitation.c)
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0029B50 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppPacketizeDatagrams @ 0x1C0048570 (IppPacketizeDatagrams.c)
 *     Ipv4pValidateNetBuffer @ 0x1C004D150 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C004E170 (Ipv6pFragmentPacketHelper.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0054D80 (IpFlcReceivePreValidatedPackets.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C008C2C4 (TcpTcbReassemblyInsertSegment.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C008DBC0 (Ipv6pSkipNetworkLayerHeaders.c)
 *     IppCreateStrongClonePacket @ 0x1C0094484 (IppCreateStrongClonePacket.c)
 *     Icmpv6pHandleError @ 0x1C00B7230 (Icmpv6pHandleError.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0131ABC (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTcbReplayReceive @ 0x1C01329EC (TcpTcbReplayReceive.c)
 *     ProcessIcmpErrorClassify @ 0x1C0139E44 (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C015B2F8 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C015B620 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0163914 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C0163AC8 (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C016C93C (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C0170DC0 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C0171088 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C0171444 (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C01718CC (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C0171BA0 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C0171D20 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C0171E44 (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01767F0 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x1C017AB28 (IdpReadDataFromNb.c)
 *     Ipv4pProcessOptions @ 0x1C017BF8C (Ipv4pProcessOptions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C017C400 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C017CFE4 (Ipv4pHandleRedirect.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C017F5D8 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C017F9FC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C017FD14 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01800DC (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pHandleRedirect @ 0x1C0180F48 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C018123C (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C0183440 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C0183810 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C0183980 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C0184148 (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C0184C90 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C0184EE0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C0185750 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C0185850 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C0185D38 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C0186078 (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C018AFE4 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C018CF10 (Fl6tpShuntReceiveNetBufferList.c)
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
