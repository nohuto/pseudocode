/*
 * XREFs of WfpPoolAllocNonPaged @ 0x1C00590B4
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C000FDD0 (WfpCreateProcessNotifyRoutine.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00567E4 (TlShimCacheMatchedFilterList.c)
 *     WfpAleAuthorizeListen @ 0x1C00578B4 (WfpAleAuthorizeListen.c)
 *     WfpAppTriggerCopySid @ 0x1C0057BF8 (WfpAppTriggerCopySid.c)
 *     WfpAlepSetSecurity @ 0x1C0058364 (WfpAlepSetSecurity.c)
 *     FindPermittedPorts @ 0x1C005EB34 (FindPermittedPorts.c)
 *     WfpAleAuthorizeAccept @ 0x1C007F6E0 (WfpAleAuthorizeAccept.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C009BF24 (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C009C170 (WfpAleInitializeEndpointHandleTable.c)
 *     InetStartInspectionModule @ 0x1C009C69C (InetStartInspectionModule.c)
 *     WfpHistogramCreate @ 0x1C009CCDC (WfpHistogramCreate.c)
 *     WfpAlepCopyCredentialData @ 0x1C009E8B4 (WfpAlepCopyCredentialData.c)
 *     WfpPacketQueueInit @ 0x1C009FEE8 (WfpPacketQueueInit.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00A58E0 (WfpIpAddressCheckAndAdd.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C00A7374 (WfpAleAuthorizePromiscuousMode.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00A8D40 (WfpAleExtractExplicitCredentials.c)
 *     WfpAleAuthorizeRAW @ 0x1C00ACE14 (WfpAleAuthorizeRAW.c)
 *     ReadExemptPortRangeList @ 0x1C00AD160 (ReadExemptPortRangeList.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BF96C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0137CD8 (AlepCreateRedirectCallbackContext.c)
 *     HandOffIpsecStateToAleEntry @ 0x1C0138120 (HandOffIpsecStateToAleEntry.c)
 *     TlShimInjectRedirectedPacket @ 0x1C0139B68 (TlShimInjectRedirectedPacket.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C013A694 (WfpAddRemovePerProcessorContexts.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C013B2A4 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpTagAppIdToNblForRio @ 0x1C013B52C (WfpTagAppIdToNblForRio.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C013D2A8 (WfpCreateAndInsertOrderEntry.c)
 *     WfpQueueFwdPacket @ 0x1C013D8FC (WfpQueueFwdPacket.c)
 *     WfpQueueRcvPacket @ 0x1C013DB78 (WfpQueueRcvPacket.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C013FA50 (NlShimCacheMatchedFwLayerFilterList.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0140774 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0141E40 (WfpAleRequestEndpointDeleteNotification.c)
 *     AleDuplicateDeactivateNotifyContext @ 0x1C0142310 (AleDuplicateDeactivateNotifyContext.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C01431E4 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0143748 (AleRequestTcpConnectionAbort.c)
 *     AlepAllocateCloneBindRedirectLayerData @ 0x1C01438D0 (AlepAllocateCloneBindRedirectLayerData.c)
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C0143A10 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C0143BE8 (AlepCreateRedirectRecord.c)
 *     AlepDuplicateBindRedirectLayerData @ 0x1C0143E60 (AlepDuplicateBindRedirectLayerData.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C0143F40 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRedirectLayerData @ 0x1C0144040 (AlepDuplicateConnectRedirectLayerData.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C0144130 (AlepDuplicateConnectRequestInspectContext.c)
 *     AlepInitializeProxyMapping @ 0x1C014431C (AlepInitializeProxyMapping.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0145C14 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0146A80 (WfpAlepSecureSocketAddComplete.c)
 *     WfpCopyTriggerProcessEntryList @ 0x1C0149CF8 (WfpCopyTriggerProcessEntryList.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C0149DC8 (WfpCopyTriggerTimeEntryList.c)
 *     WfpCreateNrptEventSD @ 0x1C0149EA8 (WfpCreateNrptEventSD.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C014A67C (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C014A930 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014B078 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014B42C (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C014B808 (WfpSetVpnTriggerSids.c)
 *     WfpVpnCalloutClassifyV4 @ 0x1C014BED0 (WfpVpnCalloutClassifyV4.c)
 *     WfpVpnCalloutClassifyV6 @ 0x1C014C000 (WfpVpnCalloutClassifyV6.c)
 *     WfpVpnInitNrptTriggers @ 0x1C014C5E0 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x1C014CAF0 (WfpVpnNrptTriggerHandlerThread.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x1C014CC90 (WfpVpnQueueDisconnectWorkItem.c)
 *     WfpVpnSetStateDisconnected @ 0x1C014CE38 (WfpVpnSetStateDisconnected.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C014D2EC (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C014D5AC (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C014D788 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C014DBA4 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleAuditEvent @ 0x1C014FF8C (WfpAleAuditEvent.c)
 *     WfpBufferCopy @ 0x1C015AA0C (WfpBufferCopy.c)
 *     IPsecStartOffload @ 0x1C017EA48 (IPsecStartOffload.c)
 *     WfpGetMD5HashBytes @ 0x1C0181704 (WfpGetMD5HashBytes.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C02030D8 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecCreateHashTable @ 0x1C02114A8 (IPSecCreateHashTable.c)
 *     IPSecUpdateFlowHandleStateOnSa @ 0x1C0215618 (IPSecUpdateFlowHandleStateOnSa.c)
 *     IPsecCreatePktPendCtxt @ 0x1C02157F8 (IPsecCreatePktPendCtxt.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0215970 (IPsecHandleAuthFailureInbound.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C0215D24 (IPsecQueueAsyncPendComplete.c)
 *     IPsecAllocateAndFillRebalanceContext @ 0x1C021A62C (IPsecAllocateAndFillRebalanceContext.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x1C021BC20 (IPSecInitializeSequenceNumberUsage.c)
 *     IPsecCopyRemoteTokensFromPublicArray @ 0x1C021D150 (IPsecCopyRemoteTokensFromPublicArray.c)
 *     IPsecInsertNewSeqRange @ 0x1C021D38C (IPsecInsertNewSeqRange.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C02239F8 (IPSecCopyKeyModuleBlob.c)
 *     IPSecAllocateOffloadSaAdd @ 0x1C0224CAC (IPSecAllocateOffloadSaAdd.c)
 *     IPSecAllocateOffloadSaDelete @ 0x1C0224D40 (IPSecAllocateOffloadSaDelete.c)
 *     IPSecAllocateOffloadSaParams @ 0x1C0224DEC (IPSecAllocateOffloadSaParams.c)
 *     IPsecInsertInSaList @ 0x1C0226410 (IPsecInsertInSaList.c)
 *     MIDL_user_allocate @ 0x1C0229B20 (MIDL_user_allocate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 */

__int64 __fastcall WfpPoolAllocNonPaged(SIZE_T NumberOfBytes, ULONG Tag, _QWORD *a3)
{
  __int64 v4; // rdi
  PVOID PoolWithTag; // rax
  __int64 v6; // rcx
  __int64 v8; // rax

  v4 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, NumberOfBytes, Tag);
  *a3 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = WfpReportSysErrorAsNtStatus(v6, "ExAllocatePoolWithTag", 3221225495LL);
    v4 = v8;
    if ( v8 )
      WfpReportError(v8, "WfpPoolAllocNonPaged");
  }
  return v4;
}
