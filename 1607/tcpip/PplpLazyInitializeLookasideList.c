/*
 * XREFs of PplpLazyInitializeLookasideList @ 0x1C0076DF8
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C00034A8 (TcpShutdownTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C000D00C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     AleEdgeIFsCleanup @ 0x1C00192BC (AleEdgeIFsCleanup.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C003195C (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepProcessInformationCleanup @ 0x1C0064FE0 (WfpAlepProcessInformationCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0065B30 (WfpAleFreeRemoteEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065E80 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     WfpAlepEndpointCleanup @ 0x1C0066D80 (WfpAlepEndpointCleanup.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C00674E0 (WfpAlepTokenInformationCleanup.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0068134 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     TcpCreateEndpoint @ 0x1C006AB00 (TcpCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C006B4F0 (WfpAleEndpointCreationHandler.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C006C120 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071258 (TcpCreateAndConnectTcb.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0073FC4 (WfpAlepAuthorizeConnect.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleFreeCredentialInformation @ 0x1C0076E8C (WfpAleFreeCredentialInformation.c)
 *     WfpAlepFreePeerInformation @ 0x1C0076F58 (WfpAlepFreePeerInformation.c)
 *     WfpAleFreeTokenInformation @ 0x1C0077074 (WfpAleFreeTokenInformation.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0077D30 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0077E64 (WfpShimGetStorageForClassifyValues.c)
 *     InetStartInspectionModule @ 0x1C007EC98 (InetStartInspectionModule.c)
 *     WfpAleInitializeProcessNotification @ 0x1C0080904 (WfpAleInitializeProcessNotification.c)
 *     WfpAleInsertProcessInformation @ 0x1C00809C0 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C0083024 (WfpAleInsertCredentialInformation.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008A610 (WfpAlepAuthorizeAccept.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C008C55C (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00B9130 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpDelayedDeliveryCompletionRoutine @ 0x1C00BAF10 (TcpDelayedDeliveryCompletionRoutine.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00BD258 (TcpTcbReassemblyFreeHeader.c)
 *     TcpRemoveTcbTuple @ 0x1C00C0B88 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C0120EA0 (TcpSelectWildcardPort.c)
 *     TcpDestroyMdlChain @ 0x1C0123634 (TcpDestroyMdlChain.c)
 *     TcpCleanupSynTcb @ 0x1C0128FFC (TcpCleanupSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C0129494 (TcpCreateSynTcb.c)
 *     TcpInitiateOffload @ 0x1C012ED1C (TcpInitiateOffload.c)
 *     TcpOffloadComplete @ 0x1C012F62C (TcpOffloadComplete.c)
 *     TcpUpdateComplete @ 0x1C0131360 (TcpUpdateComplete.c)
 *     TcpUpdateOffload @ 0x1C0131490 (TcpUpdateOffload.c)
 *     TcpUploadComplete @ 0x1C01315D0 (TcpUploadComplete.c)
 *     TcpBuildMdlChain @ 0x1C0135868 (TcpBuildMdlChain.c)
 *     InetStopInspectionModule @ 0x1C01396F0 (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C013BAB0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C01471C0 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleSecureSocketAdd @ 0x1C0147450 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0147BD0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x1C0147E40 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleHandleSendCompletion @ 0x1C0149108 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0149720 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0149940 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C0149B50 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0149BF0 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0149D00 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0149DE0 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C0149F80 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C014A110 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C014A200 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C014E0D0 (WfpAleFreeFqbnAttributes.c)
 *     WfpAleInsertPeerInformation @ 0x1C014F8A0 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C01EE010 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C01EE060 (WfpAleAcquirePackageIdentityFromToken.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C01FA114 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C020CEC8 (IPSecDestroyInboundPacketContext.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpLazyInitializeLookasideList(__int64 a1, __int64 a2)
{
  KIRQL v4; // bp

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 104));
  if ( !*(_BYTE *)(a2 + 112) )
  {
    ExInitializeLookasideListEx(
      (PLOOKASIDE_LIST_EX)a2,
      (PALLOCATE_FUNCTION_EX)PplGenericAllocateFunction,
      (PFREE_FUNCTION_EX)PplGenericFreeFunction,
      *(POOL_TYPE *)(a1 + 24),
      *(_DWORD *)(a1 + 4),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 8),
      *(_WORD *)(a1 + 28));
    *(_BYTE *)(a2 + 112) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 104), v4);
}
