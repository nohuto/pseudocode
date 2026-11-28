/*
 * XREFs of WPP_SF_q @ 0x1C0178ECC
 * Callers:
 *     TcpRtbNotifyDelivery @ 0x1C0001000 (TcpRtbNotifyDelivery.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C00010D4 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpRetransmitTcbSend @ 0x1C0005B44 (TcpRetransmitTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C00083E8 (TcpNotifyTcbDelay.c)
 *     TcpBwUpdateEre @ 0x1C0009208 (TcpBwUpdateEre.c)
 *     IpNlpSetPathInfo @ 0x1C000C110 (IpNlpSetPathInfo.c)
 *     CTcpSendCallback @ 0x1C001501C (CTcpSendCallback.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 *     RawSendMessages @ 0x1C0081910 (RawSendMessages.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C00BB0C0 (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpTryToOpenDWnd @ 0x1C00BF828 (CTcpTryToOpenDWnd.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00C0140 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C00C0F40 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00C1990 (TcpBwInitializeBandwidthBlock.c)
 *     InetSetPathConnectionFailedAf @ 0x1C00C31E0 (InetSetPathConnectionFailedAf.c)
 *     InetSetPathBHConfirmationAf @ 0x1C00C33E4 (InetSetPathBHConfirmationAf.c)
 *     TcpOffloadIndicateToClient @ 0x1C012FD60 (TcpOffloadIndicateToClient.c)
 *     TcpOffloadReceiveHandler @ 0x1C012FF00 (TcpOffloadReceiveHandler.c)
 *     TcpOffloadReceiveRequest @ 0x1C0130220 (TcpOffloadReceiveRequest.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0146250 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPSecResponderNegotiateSa @ 0x1C017A0CC (IPSecResponderNegotiateSa.c)
 *     IPsecHandleSALookupFailure @ 0x1C01FBC78 (IPsecHandleSALookupFailure.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C01FBEC0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C01FC000 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C01FC390 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C01FFB1C (IPSecCreateCleartextPendCtxt.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C01FFECC (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C02002BC (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecSendSideAleProcessing @ 0x1C02011EC (IPSecSendSideAleProcessing.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C02041C0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0205044 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C0207810 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecTraceTokens @ 0x1C02084C0 (IPSecTraceTokens.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C0209CD8 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 *     IPSecTraceRequestSpi @ 0x1C0212C98 (IPSecTraceRequestSpi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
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
