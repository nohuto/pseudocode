/*
 * XREFs of WfpAcquireFastWriteLock @ 0x1C009E850
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0010518 (WfpAleInsertRemoteEndpoint.c)
 *     ProcessALEForTransportPacket @ 0x1C0016CB0 (ProcessALEForTransportPacket.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     LruCleanupDpcRoutine @ 0x1C0072630 (LruCleanupDpcRoutine.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C007E940 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C007ED54 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00851F0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C0086B7C (IPSecResumeOffloadOnInterface.c)
 *     WfpAleInsertProcessInformation @ 0x1C009E264 (WfpAleInsertProcessInformation.c)
 *     WfpVpnAppTriggerBfeStateChangeCallback @ 0x1C009E3E0 (WfpVpnAppTriggerBfeStateChangeCallback.c)
 *     WfpAleReleaseCredentialInformation @ 0x1C009E458 (WfpAleReleaseCredentialInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C009E4D4 (WfpAleInsertCredentialInformation.c)
 *     KfdDispatchDevCtl @ 0x1C00A2C20 (KfdDispatchDevCtl.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C00BA910 (IPSecPauseOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C00BD010 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BF96C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C013B840 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013C3D4 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0140774 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAlepDeletePeerTarget @ 0x1C014670C (WfpAlepDeletePeerTarget.c)
 *     WfpAppTriggerPerformUpcall @ 0x1C0149BC8 (WfpAppTriggerPerformUpcall.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C014A23C (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C014A67C (WfpIncrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C014ADA4 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C014AE34 (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C014AEC4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014B078 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014B42C (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C014B808 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014BBF4 (WfpVpnAppTriggerUninit.c)
 *     WfpVpnConfigureParameters @ 0x1C014C1D8 (WfpVpnConfigureParameters.c)
 *     WfpVpnDisconnectDebounceDpcHandler @ 0x1C014C240 (WfpVpnDisconnectDebounceDpcHandler.c)
 *     WfpVpnHandleCalloutClassify @ 0x1C014C32C (WfpVpnHandleCalloutClassify.c)
 *     WfpVpnHandleCalloutNotify @ 0x1C014C460 (WfpVpnHandleCalloutNotify.c)
 *     WfpVpnHandleFlowDelete @ 0x1C014C4D0 (WfpVpnHandleFlowDelete.c)
 *     WfpVpnInitNrptTriggers @ 0x1C014C5E0 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnNrptDpcHandler @ 0x1C014C880 (WfpVpnNrptDpcHandler.c)
 *     WfpVpnNrptEventInitWorkItemHandler @ 0x1C014C990 (WfpVpnNrptEventInitWorkItemHandler.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x1C014CAF0 (WfpVpnNrptTriggerHandlerThread.c)
 *     WfpVpnSetStateDisconnected @ 0x1C014CE38 (WfpVpnSetStateDisconnected.c)
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C014CFF8 (WfpVpnUninitNrptTriggerInternal.c)
 *     WfpAleGetTupleStateEntry @ 0x1C014DAC0 (WfpAleGetTupleStateEntry.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C014DBA4 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C014E268 (WfpAleGetAndWriteLockPartition.c)
 *     WfpAlePartitionProcessorAddHandler @ 0x1C014E304 (WfpAlePartitionProcessorAddHandler.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C014E4C0 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleInsertPeerInformation @ 0x1C014E910 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C014ECD8 (WfpAleReleasePeerInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C014F220 (WfpAleReleaseTokenInformationById.c)
 *     WfpAlepRemoveProcessInformation @ 0x1C014F4A0 (WfpAlepRemoveProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C014F4EC (WfpAleAcquireCredentialInformation.c)
 *     WfpKernelModeTimerInternalCallback @ 0x1C015AC50 (WfpKernelModeTimerInternalCallback.c)
 *     WfpStartTimer @ 0x1C015AD08 (WfpStartTimer.c)
 *     WfpStopTimer @ 0x1C015AE68 (WfpStopTimer.c)
 *     IPSecAcquireWriteLockItomIfdb @ 0x1C017E4F4 (IPSecAcquireWriteLockItomIfdb.c)
 *     IdpEnumStateEntries @ 0x1C0180FBC (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C0181230 (IdpQosUpdateStatistics.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C0214468 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C02199E0 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecInboundSaExpired @ 0x1C021BBD0 (IPSecInboundSaExpired.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C021BE00 (IPSecOptionalProcessSaIdle.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1C021BF98 (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C021D514 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C021F6E0 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C02214D0 (IPSecDestroyInboundPacketContext.c)
 *     IPsecCreateFwdState @ 0x1C0221800 (IPsecCreateFwdState.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C0221AD4 (IPsecDeleteAllFwdStateEntries.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0221B44 (IPsecDeleteFwdStateEntry.c)
 *     IPSecRekeyInboundSa @ 0x1C02231C0 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C0223474 (IPSecRekeyOutboundSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0226920 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0226EFC (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C0227180 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C0227260 (IPSecNotifyStatusHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C022759C (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0227904 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C0227B68 (IPSecUpdateSaInfoHndlr.c)
 *     IdpDeleteAllStateEntries @ 0x1C022A840 (IdpDeleteAllStateEntries.c)
 *     IdpProcessStateLookup @ 0x1C022A948 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C022AB20 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateOrRefFlow @ 0x1C022AE9C (IdpQosCreateOrRefFlow.c)
 *     IdpQosDeleteAllFlows @ 0x1C022B13C (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x1C022B2C0 (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C022B560 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireFastWriteLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
{
  bool v2; // bl
  __int64 v3; // rcx

  v2 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(*a1, a2, 0);
  if ( !v2 )
  {
    if ( gWfpPerProContext )
    {
      v3 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v3 = 4;
    }
  }
}
