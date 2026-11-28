/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1C0036F00
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0037E30 (CreateProcessNotifyRoutineEx.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C003B220 (WfpAlepEndpointCleanup.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003F960 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C0041200 (WfpAleFastUdpInspection.c)
 *     WfpAleAuthorizeReceive @ 0x1C0079504 (WfpAleAuthorizeReceive.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0079DE0 (WfpAlepAuthorizeReceive.c)
 *     WfpAleAuthorizeAccept @ 0x1C008BDA0 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008F044 (WfpAlepAuthorizeAccept.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C009072C (WfpAleEndpointTeardownHandler.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0090AF0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0090B78 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0090DB4 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAleStreamLayerChanged @ 0x1C009A910 (WfpAleStreamLayerChanged.c)
 *     WfpAlepQuerySecurity @ 0x1C00AA0D8 (WfpAlepQuerySecurity.c)
 *     ProcessNDRecvControlIcmp @ 0x1C0143C90 (ProcessNDRecvControlIcmp.c)
 *     WfpDestroyNextHopCtxt @ 0x1C01446BC (WfpDestroyNextHopCtxt.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C014B6D0 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C014BB90 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C014BC00 (WfpAleRequestEndpointDeleteNotification.c)
 *     AleRedirectRecordFree @ 0x1C014CEFC (AleRedirectRecordFree.c)
 *     AlepReleaseBindRequestInspectContext @ 0x1C014DF80 (AlepReleaseBindRequestInspectContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C014DFF0 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C014ED00 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C014F984 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C01506F0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C0151050 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleReleaseEndpointContext @ 0x1C0151430 (WfpAleReleaseEndpointContext.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C01516E0 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0153100 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0153670 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0155330 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0157D40 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0157F0C (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0157FFC (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0158134 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C01594AC (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C015A3E0 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleQueryTokenById @ 0x1C015A81C (WfpAleQueryTokenById.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C015A9BC (WfpExitProcessNotifyRoutine.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0235034 (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleDecrementWaitRef(__int64 a1)
{
  char v1; // r9
  signed __int32 v2; // edx
  unsigned __int32 v3; // ecx
  __int64 result; // rax

  v1 = *(_BYTE *)(a1 + 4);
  do
  {
    v2 = *(_DWORD *)a1;
    v3 = *(_DWORD *)a1 & 3 | (4 * (*(_DWORD *)a1 >> 2) - 4);
    if ( v1 && v3 < 4 )
      v3 |= 2u;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)a1, v3, v2);
  }
  while ( v2 != (_DWORD)result );
  if ( v3 < 4 && (v3 & 3) != 1 )
    return (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
  return result;
}
