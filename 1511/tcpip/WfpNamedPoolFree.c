/*
 * XREFs of WfpNamedPoolFree @ 0x1C0002564
 * Callers:
 *     WfpAleFreeAleIpsecContext @ 0x1C0001270 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleFreePeerTargetName @ 0x1C0002520 (WfpAleFreePeerTargetName.c)
 *     IPSecDeRefItomIf @ 0x1C0090EB8 (IPSecDeRefItomIf.c)
 *     InetStartInspectionModule @ 0x1C009259C (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C013167C (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0133A1C (WfpAddRemovePerProcessorContexts.c)
 *     WfpPacketQueueDestroy @ 0x1C01368C0 (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C0136A70 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C0136B34 (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C0136E30 (WfpQueueInjectionComplete.c)
 *     WfpQueueRcvPacket @ 0x1C0136E80 (WfpQueueRcvPacket.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C013A8A4 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C013AD44 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C013D7A0 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C016AB20 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecStartOffloadWorker @ 0x1C016BE90 (IPsecStartOffloadWorker.c)
 *     WfpGetMD5HashBytes @ 0x1C016E7D8 (WfpGetMD5HashBytes.c)
 *     IPsecHandleSALookupFailure @ 0x1C01EB098 (IPsecHandleSALookupFailure.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C01EEA38 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C01EFCCC (IPSecProcessAsyncPendComplete.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C01EFEA0 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C01F0EE8 (IPsecQueueAsyncPendComplete.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C01F5B50 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C01F61F0 (IPSecDestroyFlowHandleList.c)
 *     IPSecDestroySa @ 0x1C01F6260 (IPSecDestroySa.c)
 *     IPsecDeleteSeqRange @ 0x1C01F7FBC (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C01F7FF0 (IPsecFreeIPsecId.c)
 *     IPSecDestroyHashTable @ 0x1C01FA2D8 (IPSecDestroyHashTable.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C01FC42C (IPsecDestroyFwdStateTokenInfo.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C01FE1D0 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C01FF674 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C01FF6A8 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecDeallocateOffloadSaParams @ 0x1C01FF6DC (IPSecDeallocateOffloadSaParams.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0200060 (IPSecRebalanceOffloadedSas.c)
 *     IPsecRemoveFromSaList @ 0x1C02009E8 (IPsecRemoveFromSaList.c)
 *     IPsecStartOffloadHeurestics @ 0x1C0200A5C (IPsecStartOffloadHeurestics.c)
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
