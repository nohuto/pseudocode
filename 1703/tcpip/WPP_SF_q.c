/*
 * XREFs of WPP_SF_q @ 0x1C011B628
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C0060830 (TcpBwInitializeBandwidthBlock.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C00653D0 (TcpNotifyTcbDelay.c)
 *     TcpBwUpdateEre @ 0x1C00660A0 (TcpBwUpdateEre.c)
 *     IpNlpSetPathInfo @ 0x1C0067C50 (IpNlpSetPathInfo.c)
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 *     CTcpSendCallback @ 0x1C0072330 (CTcpSendCallback.c)
 *     RawSendMessages @ 0x1C009684C (RawSendMessages.c)
 *     InetSetPathConnectionFailedAf @ 0x1C00BD2F4 (InetSetPathConnectionFailedAf.c)
 *     InetSetPathBHConfirmationAf @ 0x1C00BDB28 (InetSetPathBHConfirmationAf.c)
 *     CTcpTryToOpenDWnd @ 0x1C00BDEB8 (CTcpTryToOpenDWnd.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C0128150 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C01281C4 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpOffloadIndicateToClient @ 0x1C012E110 (TcpOffloadIndicateToClient.c)
 *     TcpOffloadReceiveHandler @ 0x1C012E2C0 (TcpOffloadReceiveHandler.c)
 *     TcpOffloadReceiveRequest @ 0x1C012E5E4 (TcpOffloadReceiveRequest.c)
 *     TcpRtbNotifyDelivery @ 0x1C01316B8 (TcpRtbNotifyDelivery.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C0133144 (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0145020 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPSecResponderNegotiateSa @ 0x1C017FF8C (IPSecResponderNegotiateSa.c)
 *     IPsecHandleSALookupFailure @ 0x1C0211CFC (IPsecHandleSALookupFailure.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C02121A0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C02122F0 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C0212640 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C02136F0 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0213AA8 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0213EAC (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecSendSideAleProcessing @ 0x1C0214E5C (IPSecSendSideAleProcessing.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C02180E0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0218F84 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C021B8C8 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecTraceTokens @ 0x1C021C668 (IPSecTraceTokens.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C021DF30 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0226EFC (IPSecAddOutboundSaHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C022759C (IPSecResponderCreateSPIHndlr.c)
 *     IPSecTraceRequestSpi @ 0x1C02278A4 (IPSecTraceRequestSpi.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0227904 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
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
