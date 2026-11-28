/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C0061F90
 * Callers:
 *     IppSendError @ 0x1C002A884 (IppSendError.c)
 *     IppPacketizeDatagrams @ 0x1C003A850 (IppPacketizeDatagrams.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0052158 (TcpTcbReassemblyInsertSegment.c)
 *     Icmpv4pHandleError @ 0x1C0061958 (Icmpv4pHandleError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0061CCC (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv4pValidateNetBuffer @ 0x1C006BA60 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C006DA20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv6pValidateNetBuffer @ 0x1C006E8E0 (Ipv6pValidateNetBuffer.c)
 *     IppCreateClonePacketForRaw @ 0x1C0077028 (IppCreateClonePacketForRaw.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0077860 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C007A930 (Ipv6pSkipNetworkLayerHeaders.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C008124C (Icmpv6pHandleEchoReplyAndError.c)
 *     IppCreateStrongClonePacket @ 0x1C00A9C44 (IppCreateStrongClonePacket.c)
 *     InetInspectReceiveControlMessage @ 0x1C00B3E7C (InetInspectReceiveControlMessage.c)
 *     Icmpv6pHandleError @ 0x1C00B5898 (Icmpv6pHandleError.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012B370 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTcbReplayReceive @ 0x1C012C0EC (TcpTcbReplayReceive.c)
 *     ProcessIcmpErrorClassify @ 0x1C0131DD0 (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C0151328 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C0151650 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0158AD4 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C0158BCC (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C01601FC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C01645E0 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C01647B4 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C0164B34 (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C0164FCC (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C01652A0 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C0165420 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C0165544 (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01699A0 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x1C016DCE4 (IdpReadDataFromNb.c)
 *     Ipv4pProcessOptions @ 0x1C016F094 (Ipv4pProcessOptions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C016F508 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C01700F8 (Ipv4pHandleRedirect.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0172464 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01727B0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0172AC4 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0172EA4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pHandleRedirect @ 0x1C0173D18 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0173FF4 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pProcessOptions @ 0x1C01750A8 (Ipv6pProcessOptions.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C0175B80 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C0175F20 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C0176090 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01767A8 (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C0177130 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C0177380 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C0177BF0 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C0177CF0 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C0178194 (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C017C6C0 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C017E320 (Fl6tpShuntReceiveNetBufferList.c)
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
