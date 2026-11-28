/*
 * XREFs of WfpNamedPoolFree @ 0x1C00AC0D0
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x1C007958C (IPSecDetermineSaMatchOutbound.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C007A2B0 (WfpAleFreeAleIpsecContext.c)
 *     IPSecDeRefItomIf @ 0x1C0086C0C (IPSecDeRefItomIf.c)
 *     InetStartInspectionModule @ 0x1C009C69C (InetStartInspectionModule.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00BE374 (WfpIsLayerOffloadPossible.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BED28 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00BF61C (TlShimDirectClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BFBD4 (ProcessInboundTransportLayerClassify.c)
 *     InetStopInspectionModule @ 0x1C01381FC (InetStopInspectionModule.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0138BDC (ProcessOutboundTransportLayerClassify.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C013A694 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013A9A8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpPacketQueueDestroy @ 0x1C013D5A0 (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C013D758 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C013D820 (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C013DB20 (WfpQueueInjectionComplete.c)
 *     WfpQueueRcvPacket @ 0x1C013DB78 (WfpQueueRcvPacket.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0141A54 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0141F94 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0145020 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAleFreePeerTargetName @ 0x1C0146198 (WfpAleFreePeerTargetName.c)
 *     IPSecInitiateTransportKeying @ 0x1C017B0AC (IPSecInitiateTransportKeying.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C017D638 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C017DB70 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C017E1E8 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C017E268 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     IPsecStartOffloadWorker @ 0x1C017EB30 (IPsecStartOffloadWorker.c)
 *     WfpGetMD5HashBytes @ 0x1C0181704 (WfpGetMD5HashBytes.c)
 *     IPsecHandleSALookupFailure @ 0x1C0211CFC (IPsecHandleSALookupFailure.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C02136F0 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0214A2C (IPSecProcessAsyncPendComplete.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C0214C10 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C0215D24 (IPsecQueueAsyncPendComplete.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0218B10 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C021AC5C (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C021B388 (IPSecDestroyFlowHandleList.c)
 *     IPSecDestroySa @ 0x1C021B3FC (IPSecDestroySa.c)
 *     IPsecDeleteSeqRange @ 0x1C021D2A8 (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C021D2E4 (IPsecFreeIPsecId.c)
 *     IPSecDestroyHashTable @ 0x1C021F724 (IPSecDestroyHashTable.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C0221C90 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0223B4C (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C0225164 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C022519C (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecPlumbSa @ 0x1C0225914 (IPSecPlumbSa.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0225BD0 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUnplumbHw @ 0x1C0225F10 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C0226068 (IPSecUnplumbSa.c)
 *     IPsecRemoveFromSaList @ 0x1C02265A8 (IPsecRemoveFromSaList.c)
 *     IPsecStartOffloadHeurestics @ 0x1C0226620 (IPsecStartOffloadHeurestics.c)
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
