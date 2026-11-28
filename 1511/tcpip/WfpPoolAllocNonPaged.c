/*
 * XREFs of WfpPoolAllocNonPaged @ 0x1C0003FE8
 * Callers:
 *     TlShimCacheMatchedFilterList @ 0x1C0001404 (TlShimCacheMatchedFilterList.c)
 *     WfpAlepCopyCredentialData @ 0x1C0002A48 (WfpAlepCopyCredentialData.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C0002DA4 (WfpAleExtractExplicitCredentials.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C00031D4 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAppTriggerCopySid @ 0x1C0003ADC (WfpAppTriggerCopySid.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0003D90 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAlepSetSecurity @ 0x1C0004024 (WfpAlepSetSecurity.c)
 *     WfpAlepAuthorizeSend @ 0x1C00198B4 (WfpAlepAuthorizeSend.c)
 *     FindPermittedPorts @ 0x1C0023BC4 (FindPermittedPorts.c)
 *     WfpAleAuthorizeListen @ 0x1C0054A68 (WfpAleAuthorizeListen.c)
 *     AleRequestTcpConnectionAbort @ 0x1C007FB34 (AleRequestTcpConnectionAbort.c)
 *     WfpPacketQueueInit @ 0x1C008F668 (WfpPacketQueueInit.c)
 *     InetStartInspectionModule @ 0x1C009259C (InetStartInspectionModule.c)
 *     WfpHistogramCreate @ 0x1C0092BE4 (WfpHistogramCreate.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C009442C (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C00A2370 (WfpAleAuthorizePromiscuousMode.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00A46C8 (WfpIpAddressCheckAndAdd.c)
 *     WfpAleAuthorizeRAW @ 0x1C00AC09C (WfpAleAuthorizeRAW.c)
 *     ReadExemptPortRangeList @ 0x1C00ACA1C (ReadExemptPortRangeList.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BBC14 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C013118C (AlepCreateRedirectCallbackContext.c)
 *     HandOffIpsecStateToAleEntry @ 0x1C01315A8 (HandOffIpsecStateToAleEntry.c)
 *     TlShimInjectRedirectedPacket @ 0x1C0132F2C (TlShimInjectRedirectedPacket.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0133A1C (WfpAddRemovePerProcessorContexts.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0134514 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0134798 (WfpTagAppIdToNblForRio.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C013667C (WfpCreateAndInsertOrderEntry.c)
 *     WfpQueueFwdPacket @ 0x1C0136C0C (WfpQueueFwdPacket.c)
 *     WfpQueueRcvPacket @ 0x1C0136E80 (WfpQueueRcvPacket.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C0138A00 (NlShimCacheMatchedFwLayerFilterList.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01395E8 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleDuplicateDeactivateNotifyContext @ 0x1C013AF70 (AleDuplicateDeactivateNotifyContext.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C013BD6C (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AlepAllocateCloneBindRedirectLayerData @ 0x1C013C2B0 (AlepAllocateCloneBindRedirectLayerData.c)
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C013C3E0 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C013C598 (AlepCreateRedirectRecord.c)
 *     AlepDuplicateBindRedirectLayerData @ 0x1C013C7F0 (AlepDuplicateBindRedirectLayerData.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C013C8D0 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRedirectLayerData @ 0x1C013C9D0 (AlepDuplicateConnectRedirectLayerData.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C013CAC0 (AlepDuplicateConnectRequestInspectContext.c)
 *     AlepInitializeProxyMapping @ 0x1C013CCA4 (AlepInitializeProxyMapping.c)
 *     WfpAleMarshalFqbnValue @ 0x1C013D160 (WfpAleMarshalFqbnValue.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013DF78 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C013EBD0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpCopyTriggerProcessEntryList @ 0x1C0141640 (WfpCopyTriggerProcessEntryList.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C014170C (WfpCopyTriggerTimeEntryList.c)
 *     WfpCreateNrptEventSD @ 0x1C01417E4 (WfpCreateNrptEventSD.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C0141F80 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0142200 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01428F8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0142CA4 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C0143068 (WfpSetVpnTriggerSids.c)
 *     WfpVpnCalloutClassifyV4 @ 0x1C0143730 (WfpVpnCalloutClassifyV4.c)
 *     WfpVpnCalloutClassifyV6 @ 0x1C0143860 (WfpVpnCalloutClassifyV6.c)
 *     WfpVpnInitNrptTriggers @ 0x1C0143E04 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x1C0144300 (WfpVpnNrptTriggerHandlerThread.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x1C014449C (WfpVpnQueueDisconnectWorkItem.c)
 *     WfpVpnSetStateDisconnected @ 0x1C0144638 (WfpVpnSetStateDisconnected.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0144AC0 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0144D70 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C0144F34 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C01452E4 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleAuditEvent @ 0x1C0146B98 (WfpAleAuditEvent.c)
 *     WfpBufferCopy @ 0x1C014E0C4 (WfpBufferCopy.c)
 *     IPsecStartOffload @ 0x1C016BDAC (IPsecStartOffload.c)
 *     WfpGetMD5HashBytes @ 0x1C016E7D8 (WfpGetMD5HashBytes.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C01DD000 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecCreateHashTable @ 0x1C01EA030 (IPSecCreateHashTable.c)
 *     IPSecUpdateFlowHandleStateOnSa @ 0x1C01F0814 (IPSecUpdateFlowHandleStateOnSa.c)
 *     IPsecCreatePktPendCtxt @ 0x1C01F09E8 (IPsecCreatePktPendCtxt.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C01F0B4C (IPsecHandleAuthFailureInbound.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C01F0EE8 (IPsecQueueAsyncPendComplete.c)
 *     IPsecAllocateAndFillRebalanceContext @ 0x1C01F5530 (IPsecAllocateAndFillRebalanceContext.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x1C01F6A2C (IPSecInitializeSequenceNumberUsage.c)
 *     IPsecCopyRemoteTokensFromPublicArray @ 0x1C01F7E64 (IPsecCopyRemoteTokensFromPublicArray.c)
 *     IPsecInsertNewSeqRange @ 0x1C01F8090 (IPsecInsertNewSeqRange.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C01FE088 (IPSecCopyKeyModuleBlob.c)
 *     IPSecAllocateOffloadSaAdd @ 0x1C01FF1E8 (IPSecAllocateOffloadSaAdd.c)
 *     IPSecAllocateOffloadSaDelete @ 0x1C01FF278 (IPSecAllocateOffloadSaDelete.c)
 *     IPSecAllocateOffloadSaParams @ 0x1C01FF320 (IPSecAllocateOffloadSaParams.c)
 *     IPsecInsertInSaList @ 0x1C0200858 (IPsecInsertInSaList.c)
 *     MIDL_user_allocate @ 0x1C0203C50 (MIDL_user_allocate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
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
