/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1C0064F60
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C002EF10 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAlepEndpointCleanup @ 0x1C0066D80 (WfpAlepEndpointCleanup.c)
 *     CreateProcessNotifyRoutineEx @ 0x1C0068030 (CreateProcessNotifyRoutineEx.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleStreamLayerChanged @ 0x1C007CB20 (WfpAleStreamLayerChanged.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0082A90 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0082F00 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C00832F0 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0085108 (WfpAleEndpointTeardownHandler.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008A610 (WfpAlepAuthorizeAccept.c)
 *     ProcessNDRecvControlIcmp @ 0x1C00BD8F4 (ProcessNDRecvControlIcmp.c)
 *     WfpAlepQuerySecurity @ 0x1C00C20F8 (WfpAlepQuerySecurity.c)
 *     WfpDestroyNextHopCtxt @ 0x1C013D848 (WfpDestroyNextHopCtxt.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C0142B40 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C01430C0 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0143130 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleReleaseEndpointContext @ 0x1C0144040 (WfpAleReleaseEndpointContext.c)
 *     AleRedirectRecordFree @ 0x1C01442E4 (AleRedirectRecordFree.c)
 *     AlepReleaseBindRequestInspectContext @ 0x1C0145570 (AlepReleaseBindRequestInspectContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C01455D0 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0146250 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0146DB8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0147BD0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C0148500 (WfpAleEdgeTraversalQuery.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01497D0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0149D00 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C014B7E0 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C014E254 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C014E62C (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014E75C (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C014F1A4 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C014FF6C (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C0150E88 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleQueryTokenById @ 0x1C01511A0 (WfpAleQueryTokenById.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0151308 (WfpExitProcessNotifyRoutine.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C01FA114 (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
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
