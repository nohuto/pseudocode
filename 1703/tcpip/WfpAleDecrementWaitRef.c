/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1C003E4CC
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C000FCC0 (CreateProcessNotifyRoutineEx.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0010518 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C00158D0 (WfpAleMatchStatefulEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAlepEndpointCleanup @ 0x1C003D3F0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 *     WfpAleStreamLayerChanged @ 0x1C007E2AC (WfpAleStreamLayerChanged.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C007E940 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C007ED54 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C007EFA4 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C007F080 (WfpAleEndpointTeardownHandler.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0080E58 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepQuerySecurity @ 0x1C00BD6BC (WfpAlepQuerySecurity.c)
 *     ProcessNDRecvControlIcmp @ 0x1C013B91C (ProcessNDRecvControlIcmp.c)
 *     WfpDestroyNextHopCtxt @ 0x1C013C350 (WfpDestroyNextHopCtxt.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C0141950 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C0141DD0 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0141E40 (WfpAleRequestEndpointDeleteNotification.c)
 *     AleRedirectRecordFree @ 0x1C014311C (AleRedirectRecordFree.c)
 *     AlepReleaseBindRequestInspectContext @ 0x1C01443A0 (AlepReleaseBindRequestInspectContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C0144410 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0145020 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0145C14 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0146A80 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C01473E0 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleReleaseEndpoint @ 0x1C01477D0 (WfpAleReleaseEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01487F0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0148D50 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C014A930 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C014D2EC (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C014D4BC (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C014D5AC (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014D6E4 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C014E0CC (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C014F220 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C01502E4 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleQueryTokenById @ 0x1C01506A4 (WfpAleQueryTokenById.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0150838 (WfpExitProcessNotifyRoutine.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0210830 (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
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
