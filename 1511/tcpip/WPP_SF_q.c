/*
 * XREFs of WPP_SF_q @ 0x1C0117CB8
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0044F20 (TcpAdvanceTcbRcvWnd.c)
 *     TcpEnqueueTcbSend @ 0x1C0049730 (TcpEnqueueTcbSend.c)
 *     IpNlpSetPathInfo @ 0x1C0057130 (IpNlpSetPathInfo.c)
 *     TcpRetransmitTcbSend @ 0x1C0058734 (TcpRetransmitTcbSend.c)
 *     UdpTlProviderCloseEndpoint @ 0x1C0067100 (UdpTlProviderCloseEndpoint.c)
 *     UdpSendMessages @ 0x1C00692F0 (UdpSendMessages.c)
 *     TcpBwUpdateEre @ 0x1C006CCC0 (TcpBwUpdateEre.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C006D4B8 (TcpRtbNotifyBandwidthUpdate.c)
 *     CTcpSendCallback @ 0x1C006EC08 (CTcpSendCallback.c)
 *     TcpNotifyTcbDelay @ 0x1C0074A90 (TcpNotifyTcbDelay.c)
 *     InetSetPathConnectionFailedAf @ 0x1C0075290 (InetSetPathConnectionFailedAf.c)
 *     RawSendMessages @ 0x1C009F438 (RawSendMessages.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C00B5240 (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00B7C24 (TcpBwAbortAllInboundEstimation.c)
 *     CTcpTryToOpenDWnd @ 0x1C00B7E84 (CTcpTryToOpenDWnd.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C00B86C8 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00B8C00 (TcpBwInitializeBandwidthBlock.c)
 *     InetSetPathBHConfirmationAf @ 0x1C00BAA14 (InetSetPathBHConfirmationAf.c)
 *     TcpOffloadIndicateToClient @ 0x1C0129670 (TcpOffloadIndicateToClient.c)
 *     TcpOffloadReceiveHandler @ 0x1C0129810 (TcpOffloadReceiveHandler.c)
 *     TcpOffloadReceiveRequest @ 0x1C0129B30 (TcpOffloadReceiveRequest.c)
 *     UdpCloseEndpoint @ 0x1C012DF08 (UdpCloseEndpoint.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C013D7A0 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPSecResponderNegotiateSa @ 0x1C016D240 (IPSecResponderNegotiateSa.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C01EAF70 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPsecHandleSALookupFailure @ 0x1C01EB098 (IPsecHandleSALookupFailure.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C01EB5C0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C01EB700 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C01EEA38 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C01EEDE8 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C01EF1D8 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecSendSideAleProcessing @ 0x1C01F00DC (IPSecSendSideAleProcessing.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C01F30D0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C01F3F3C (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C01F66F4 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecTraceTokens @ 0x1C01F73A0 (IPSecTraceTokens.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C01F8B8C (IPsecDoesIPsecInterfereWithL4Xsum.c)
 *     IPSecTraceRequestSpi @ 0x1C0201B6C (IPSecTraceRequestSpi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_q(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           0LL);
}
