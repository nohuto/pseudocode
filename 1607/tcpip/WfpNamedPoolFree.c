/*
 * XREFs of WfpNamedPoolFree @ 0x1C00AEFF8
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x1C001DAD0 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecInitiateTransportKeying @ 0x1C001E054 (IPSecInitiateTransportKeying.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C001E3C0 (WfpAleFreeAleIpsecContext.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002B0F4 (WfpTlShimInspectRecvTcpDatagram.c)
 *     InetStartInspectionModule @ 0x1C007EC98 (InetStartInspectionModule.c)
 *     IPSecDeRefItomIf @ 0x1C00ACF58 (IPSecDeRefItomIf.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00C1030 (WfpIsLayerOffloadPossible.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00C376C (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00C4024 (TlShimDirectClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00C4B3C (ProcessInboundTransportLayerClassify.c)
 *     InetStopInspectionModule @ 0x1C01396F0 (InetStopInspectionModule.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C013A084 (ProcessOutboundTransportLayerClassify.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C013BAB0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013BDB8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpPacketQueueDestroy @ 0x1C013EB54 (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C013ED00 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C013EDC4 (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C013F0E0 (WfpQueueInjectionComplete.c)
 *     WfpQueueRcvPacket @ 0x1C013F130 (WfpQueueRcvPacket.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0142C24 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C014326C (WfpAleTransferAleIpsecContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0146250 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C017795C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0177E30 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C01784A0 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C0178508 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     IPsecStartOffloadWorker @ 0x1C0178D30 (IPsecStartOffloadWorker.c)
 *     WfpGetMD5HashBytes @ 0x1C017B618 (WfpGetMD5HashBytes.c)
 *     IPsecHandleSALookupFailure @ 0x1C01FBC78 (IPsecHandleSALookupFailure.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C01FFB1C (IPSecCreateCleartextPendCtxt.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0200DD0 (IPSecProcessAsyncPendComplete.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C0200FB0 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C0201FF8 (IPsecQueueAsyncPendComplete.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0204BD4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C0206C74 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C0207310 (IPSecDestroyFlowHandleList.c)
 *     IPSecDestroySa @ 0x1C0207380 (IPSecDestroySa.c)
 *     IPsecDeleteSeqRange @ 0x1C02090CC (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C0209100 (IPsecFreeIPsecId.c)
 *     IPSecDestroyHashTable @ 0x1C020B424 (IPSecDestroyHashTable.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C020D560 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C020F304 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C02107A4 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C02107D8 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecDeallocateOffloadSaParams @ 0x1C021080C (IPSecDeallocateOffloadSaParams.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C02111A0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecRemoveFromSaList @ 0x1C0211B28 (IPsecRemoveFromSaList.c)
 *     IPsecStartOffloadHeurestics @ 0x1C0211B9C (IPsecStartOffloadHeurestics.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNamedPoolFree(ULONG Tag, PVOID *a2)
{
  __int64 result; // rax

  if ( *a2 )
    ExFreePoolWithTag(*a2, Tag);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
