/*
 * XREFs of PplpLazyInitializeLookasideList @ 0x1C0002D10
 * Callers:
 *     TcpDelayedDeliveryCompletionRoutine @ 0x1C0001A20 (TcpDelayedDeliveryCompletionRoutine.c)
 *     WfpAleFreeTokenInformation @ 0x1C0001B14 (WfpAleFreeTokenInformation.c)
 *     WfpAlepProcessInformationCleanup @ 0x1C0001CA0 (WfpAlepProcessInformationCleanup.c)
 *     WfpAlepEndpointCleanup @ 0x1C0001DE0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepFreePeerInformation @ 0x1C000246C (WfpAlepFreePeerInformation.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0002610 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleFreeCredentialInformation @ 0x1C0002940 (WfpAleFreeCredentialInformation.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C00031D4 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C0004490 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00046B0 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     TcpTlProviderEndpoint @ 0x1C0007060 (TcpTlProviderEndpoint.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     WfpAleEndpointCreationHandler @ 0x1C000B1A0 (WfpAleEndpointCreationHandler.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0017A84 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C00198B4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C001BB54 (WfpAlepAuthorizeConnect.c)
 *     TcpCreateAndConnectTcb @ 0x1C001EA74 (TcpCreateAndConnectTcb.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0045A60 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00513B8 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0051B80 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C0052530 (TcpTcbReassemblyFreeHeader.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00532F0 (WfpAlepAuthorizeAccept.c)
 *     WfpAleInsertCredentialInformation @ 0x1C005486C (WfpAleInsertCredentialInformation.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C00555BC (WfpAlepReauthorizeInboundConnection.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0056D74 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056FBC (WfpShimGetStorageForClassifyValues.c)
 *     AleEdgeIFsCacheAction @ 0x1C0057BF8 (AleEdgeIFsCacheAction.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0059590 (TcpLastAckToClosedStateTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C005CFCC (TcpShutdownTimeWaitTcb.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0068020 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleInitializeProcessNotification @ 0x1C00917BC (WfpAleInitializeProcessNotification.c)
 *     WfpAleInsertProcessInformation @ 0x1C0091878 (WfpAleInsertProcessInformation.c)
 *     InetStartInspectionModule @ 0x1C009259C (InetStartInspectionModule.c)
 *     TcpRemoveTcbTuple @ 0x1C00B93D8 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C011B338 (TcpSelectWildcardPort.c)
 *     TcpDestroyMdlChain @ 0x1C011D0B4 (TcpDestroyMdlChain.c)
 *     TcpCleanupSynTcb @ 0x1C0122BD0 (TcpCleanupSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C0123068 (TcpCreateSynTcb.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 *     TcpOffloadComplete @ 0x1C0128F3C (TcpOffloadComplete.c)
 *     TcpUpdateComplete @ 0x1C012AC74 (TcpUpdateComplete.c)
 *     TcpUpdateOffload @ 0x1C012ADA4 (TcpUpdateOffload.c)
 *     TcpUploadComplete @ 0x1C012AEE4 (TcpUploadComplete.c)
 *     TcpBuildMdlChain @ 0x1C012D5CC (TcpBuildMdlChain.c)
 *     InetStopInspectionModule @ 0x1C013167C (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0133A1C (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C013E2F8 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleSecureSocketAdd @ 0x1C013E508 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C013EBD0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x1C013EE40 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleHandleSendCompletion @ 0x1C013FC08 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C01402B0 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C01404C0 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0140560 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0140670 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0140750 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C01408F0 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C0140A80 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0140B20 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0140C20 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C014493C (WfpAleFreeFqbnAttributes.c)
 *     WfpAleInsertPeerInformation @ 0x1C01458BC (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C01DD000 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C01DD050 (WfpAleAcquirePackageIdentityFromToken.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C01E9864 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C01FBD94 (IPSecDestroyInboundPacketContext.c)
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
      PplGenericAllocateFunction,
      PplGenericFreeFunction,
      *(POOL_TYPE *)(a1 + 24),
      *(_DWORD *)(a1 + 4),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 8),
      *(_WORD *)(a1 + 28));
    *(_BYTE *)(a2 + 112) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 104), v4);
}
