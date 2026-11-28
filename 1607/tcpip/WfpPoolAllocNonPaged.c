/*
 * XREFs of WfpPoolAllocNonPaged @ 0x1C0076BC8
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C0068134 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleEndpointCreationHandler @ 0x1C006B4F0 (WfpAleEndpointCreationHandler.c)
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     FindPermittedPorts @ 0x1C00752BC (FindPermittedPorts.c)
 *     WfpAlepSetSecurity @ 0x1C007630C (WfpAlepSetSecurity.c)
 *     WfpAppTriggerCopySid @ 0x1C0076ED0 (WfpAppTriggerCopySid.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0077F4C (TlShimCacheMatchedFilterList.c)
 *     ReadExemptPortRangeList @ 0x1C007D120 (ReadExemptPortRangeList.c)
 *     InetStartInspectionModule @ 0x1C007EC98 (InetStartInspectionModule.c)
 *     WfpHistogramCreate @ 0x1C007F2D4 (WfpHistogramCreate.c)
 *     WfpAlepCopyCredentialData @ 0x1C00836B8 (WfpAlepCopyCredentialData.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C008521C (WfpIpAddressCheckAndAdd.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C008E880 (WfpAleAuthorizePromiscuousMode.c)
 *     WfpAleAuthorizeListen @ 0x1C0090964 (WfpAleAuthorizeListen.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00911D4 (WfpAleExtractExplicitCredentials.c)
 *     WfpAleAuthorizeRAW @ 0x1C0096748 (WfpAleAuthorizeRAW.c)
 *     WfpPacketQueueInit @ 0x1C0099E64 (WfpPacketQueueInit.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C009E41C (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C009E53C (WfpAleInitializeRemoteEndpointPartition.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C43DC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0139200 (AlepCreateRedirectCallbackContext.c)
 *     HandOffIpsecStateToAleEntry @ 0x1C013961C (HandOffIpsecStateToAleEntry.c)
 *     TlShimInjectRedirectedPacket @ 0x1C013AFA8 (TlShimInjectRedirectedPacket.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C013BAB0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C013C664 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpTagAppIdToNblForRio @ 0x1C013C8E8 (WfpTagAppIdToNblForRio.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C013E910 (WfpCreateAndInsertOrderEntry.c)
 *     WfpQueueFwdPacket @ 0x1C013EE9C (WfpQueueFwdPacket.c)
 *     WfpQueueRcvPacket @ 0x1C013F130 (WfpQueueRcvPacket.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C0140DD0 (NlShimCacheMatchedFwLayerFilterList.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01419B8 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0143130 (WfpAleRequestEndpointDeleteNotification.c)
 *     AleDuplicateDeactivateNotifyContext @ 0x1C01435B0 (AleDuplicateDeactivateNotifyContext.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C01443AC (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0144980 (AleRequestTcpConnectionAbort.c)
 *     AlepAllocateCloneBindRedirectLayerData @ 0x1C0144B00 (AlepAllocateCloneBindRedirectLayerData.c)
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C0144C30 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C0144DE8 (AlepCreateRedirectRecord.c)
 *     AlepDuplicateBindRedirectLayerData @ 0x1C0145040 (AlepDuplicateBindRedirectLayerData.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C0145120 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRedirectLayerData @ 0x1C0145220 (AlepDuplicateConnectRedirectLayerData.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C0145310 (AlepDuplicateConnectRequestInspectContext.c)
 *     AlepInitializeProxyMapping @ 0x1C01454F4 (AlepInitializeProxyMapping.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0146DB8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0147BD0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpCopyTriggerProcessEntryList @ 0x1C014AC20 (WfpCopyTriggerProcessEntryList.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C014ACEC (WfpCopyTriggerTimeEntryList.c)
 *     WfpCreateNrptEventSD @ 0x1C014ADC4 (WfpCreateNrptEventSD.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C014B560 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C014B7E0 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014BEE8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014C294 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C014C664 (WfpSetVpnTriggerSids.c)
 *     WfpVpnCalloutClassifyV4 @ 0x1C014CD20 (WfpVpnCalloutClassifyV4.c)
 *     WfpVpnCalloutClassifyV6 @ 0x1C014CE50 (WfpVpnCalloutClassifyV6.c)
 *     WfpVpnInitNrptTriggers @ 0x1C014D3F4 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x1C014D8F0 (WfpVpnNrptTriggerHandlerThread.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x1C014DA8C (WfpVpnQueueDisconnectWorkItem.c)
 *     WfpVpnSetStateDisconnected @ 0x1C014DC28 (WfpVpnSetStateDisconnected.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C014E254 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C014E62C (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C014E7F0 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C014EBA0 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleAuditEvent @ 0x1C0150B48 (WfpAleAuditEvent.c)
 *     WfpBufferCopy @ 0x1C01578E4 (WfpBufferCopy.c)
 *     IPsecStartOffload @ 0x1C0178C50 (IPsecStartOffload.c)
 *     WfpGetMD5HashBytes @ 0x1C017B618 (WfpGetMD5HashBytes.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C01EE010 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecCreateHashTable @ 0x1C01FB564 (IPSecCreateHashTable.c)
 *     IPSecUpdateFlowHandleStateOnSa @ 0x1C0201924 (IPSecUpdateFlowHandleStateOnSa.c)
 *     IPsecCreatePktPendCtxt @ 0x1C0201AF8 (IPsecCreatePktPendCtxt.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0201C5C (IPsecHandleAuthFailureInbound.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C0201FF8 (IPsecQueueAsyncPendComplete.c)
 *     IPsecAllocateAndFillRebalanceContext @ 0x1C0206654 (IPsecAllocateAndFillRebalanceContext.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x1C0207B4C (IPSecInitializeSequenceNumberUsage.c)
 *     IPsecCopyRemoteTokensFromPublicArray @ 0x1C0208F74 (IPsecCopyRemoteTokensFromPublicArray.c)
 *     IPsecInsertNewSeqRange @ 0x1C02091A0 (IPsecInsertNewSeqRange.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C020F1BC (IPSecCopyKeyModuleBlob.c)
 *     IPSecAllocateOffloadSaAdd @ 0x1C0210318 (IPSecAllocateOffloadSaAdd.c)
 *     IPSecAllocateOffloadSaDelete @ 0x1C02103A8 (IPSecAllocateOffloadSaDelete.c)
 *     IPSecAllocateOffloadSaParams @ 0x1C0210450 (IPSecAllocateOffloadSaParams.c)
 *     IPsecInsertInSaList @ 0x1C0211998 (IPsecInsertInSaList.c)
 *     MIDL_user_allocate @ 0x1C0214DB0 (MIDL_user_allocate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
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
