/*
 * XREFs of PplpLazyInitializeLookasideList @ 0x1C001378C
 * Callers:
 *     WfpAlepFreePeerInformation @ 0x1C0012320 (WfpAlepFreePeerInformation.c)
 *     WfpAleFreeCredentialInformation @ 0x1C0012428 (WfpAleFreeCredentialInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C00133D0 (WfpAlepTokenInformationCleanup.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00349D8 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 *     WfpAlepProcessInformationCleanup @ 0x1C0036F80 (WfpAlepProcessInformationCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C00371D0 (WfpAleFreeRemoteEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0037F40 (WfpCreateProcessNotifyRoutine.c)
 *     TcpCreateEndpoint @ 0x1C0038830 (TcpCreateEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C003B220 (WfpAlepEndpointCleanup.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C003D140 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleEndpointCreationHandler @ 0x1C003D8E0 (WfpAleEndpointCreationHandler.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0043100 (TlShimOptionalReauthorizeConnection.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C005D070 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C005D594 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     AleInspectTcpDatagram @ 0x1C0067364 (AleInspectTcpDatagram.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071158 (TcpCreateAndConnectTcb.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0078BDC (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0079DE0 (WfpAlepAuthorizeReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008F044 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0097F5C (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleFreeTokenInformation @ 0x1C00A0184 (WfpAleFreeTokenInformation.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00A53B0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpBuildMdlChain @ 0x1C00A57B4 (TcpBuildMdlChain.c)
 *     TcpDelayedDeliveryCompletionRoutine @ 0x1C00A5890 (TcpDelayedDeliveryCompletionRoutine.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00A69B0 (TcpTcbReassemblyFreeHeader.c)
 *     TcpRemoveTcbTuple @ 0x1C00A9BEC (TcpRemoveTcbTuple.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00AB05C (WfpAleDereferenceSecureSocketPolicy.c)
 *     InetStartInspectionModule @ 0x1C00B1228 (InetStartInspectionModule.c)
 *     WfpAleInitializeProcessNotification @ 0x1C00B2874 (WfpAleInitializeProcessNotification.c)
 *     WfpAleInsertProcessInformation @ 0x1C00B2924 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00B2A80 (WfpAleInsertCredentialInformation.c)
 *     TcpSelectWildcardPort @ 0x1C0126A44 (TcpSelectWildcardPort.c)
 *     TcpDestroyMdlChain @ 0x1C0127AB4 (TcpDestroyMdlChain.c)
 *     TcpCleanupSynTcb @ 0x1C012DE28 (TcpCleanupSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C012E2EC (TcpCreateSynTcb.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C012F490 (TcpRemoveTimewaitTcbTuple.c)
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
 *     TcpOffloadComplete @ 0x1C01340A0 (TcpOffloadComplete.c)
 *     TcpUpdateComplete @ 0x1C0135EA4 (TcpUpdateComplete.c)
 *     TcpUpdateOffload @ 0x1C0135FE4 (TcpUpdateOffload.c)
 *     TcpUploadComplete @ 0x1C0136130 (TcpUploadComplete.c)
 *     InetStopInspectionModule @ 0x1C013F298 (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0142728 (WfpAddRemovePerProcessorContexts.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C01437F8 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0143988 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAleSecureSocketAdd @ 0x1C014FF98 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C01506F0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x1C0150970 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleHandleSendCompletion @ 0x1C01529D0 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0153280 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C01534A0 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0153550 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0153670 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0153750 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C01538F0 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C0153A90 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0153B30 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0153CA0 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C0157B50 (WfpAleFreeFqbnAttributes.c)
 *     WfpAleInsertPeerInformation @ 0x1C0158AD4 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C021743C (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C02175E4 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0234EC8 (IPSecDestroyInboundPacketContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0235034 (IPSecDestroyOutboundSessionContextEx.c)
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
