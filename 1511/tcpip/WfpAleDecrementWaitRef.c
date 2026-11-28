/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1C00765BC
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0001DE0 (WfpAlepEndpointCleanup.c)
 *     CreateProcessNotifyRoutineEx @ 0x1C00030D0 (CreateProcessNotifyRoutineEx.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0003D90 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0015D10 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0017A84 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00532F0 (WfpAlepAuthorizeAccept.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0076448 (WfpAleEndpointTeardownHandler.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x1C0076520 (WfpAleDeleteRemoteEndpointLru.c)
 *     WfpAleStreamLayerChanged @ 0x1C00838B0 (WfpAleStreamLayerChanged.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C0083BC0 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C00A6830 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C00A68B0 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C00A69B4 (WfpAlepDeleteEntryFromTable.c)
 *     ProcessNDRecvControlIcmp @ 0x1C00B430C (ProcessNDRecvControlIcmp.c)
 *     WfpAlepQuerySecurity @ 0x1C00B9BE8 (WfpAlepQuerySecurity.c)
 *     WfpDestroyNextHopCtxt @ 0x1C01356EC (WfpDestroyNextHopCtxt.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C013ACE0 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     AleRedirectRecordFree @ 0x1C013BCA4 (AleRedirectRecordFree.c)
 *     AlepReleaseBindRequestInspectContext @ 0x1C013CD20 (AlepReleaseBindRequestInspectContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C013CD80 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C013D7A0 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013DF78 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C013EBD0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C013F3D0 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleReleaseEndpointContext @ 0x1C013F730 (WfpAleReleaseEndpointContext.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0140140 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0140670 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0142200 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0144AC0 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0144C84 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0144D70 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0144EA0 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAlepDeletePurgedRemoteEndpointLru @ 0x1C0145730 (WfpAlepDeletePurgedRemoteEndpointLru.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C014603C (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C0146ED8 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleQueryTokenById @ 0x1C01471F4 (WfpAleQueryTokenById.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0147334 (WfpExitProcessNotifyRoutine.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C01E9864 (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleDecrementWaitRef(__int64 a1)
{
  char v1; // r9
  signed __int32 v2; // edx
  signed __int32 v3; // ecx
  __int64 result; // rax

  v1 = *(_BYTE *)(a1 + 4);
  do
  {
    v2 = *(_DWORD *)a1;
    v3 = *(_DWORD *)a1 & 3 | (4 * (*(_DWORD *)a1 >> 2) - 4);
    if ( v1 && ((4 * (*(_DWORD *)a1 >> 2) - 4) & 0xFFFFFFFC) == 0 )
      v3 |= 2u;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)a1, v3, v2);
  }
  while ( v2 != (_DWORD)result );
  if ( (v3 & 0xFFFFFFFC) == 0 && (v3 & 3) != 1 )
    return (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
  return result;
}
