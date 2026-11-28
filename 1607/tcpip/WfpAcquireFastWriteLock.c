/*
 * XREFs of WfpAcquireFastWriteLock @ 0x1C00834F0
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C001C5A0 (KfdDispatchDevCtl.c)
 *     ProcessALEForTransportPacket @ 0x1C002DBE0 (ProcessALEForTransportPacket.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleInsertProcessInformation @ 0x1C00809C0 (WfpAleInsertProcessInformation.c)
 *     WfpVpnAppTriggerBfeStateChangeCallback @ 0x1C0080B30 (WfpVpnAppTriggerBfeStateChangeCallback.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0082F00 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAleReleaseCredentialInformation @ 0x1C0082F88 (WfpAleReleaseCredentialInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C0083024 (WfpAleInsertCredentialInformation.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0096FF0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C00ACED0 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00AD380 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C00AE168 (IPSecPauseOffloadOnInterface.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C43DC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C013CE98 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013D8C8 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01419B8 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAlepDeletePeerTarget @ 0x1C01477E0 (WfpAlepDeletePeerTarget.c)
 *     WfpAppTriggerPerformUpcall @ 0x1C014AAF8 (WfpAppTriggerPerformUpcall.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C014B154 (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C014B560 (WfpIncrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C014BC3C (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C014BCC4 (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C014BD4C (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014BEE8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014C294 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C014C664 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014CA4C (WfpVpnAppTriggerUninit.c)
 *     WfpVpnConfigureParameters @ 0x1C014D008 (WfpVpnConfigureParameters.c)
 *     WfpVpnDisconnectDebounceDpcHandler @ 0x1C014D070 (WfpVpnDisconnectDebounceDpcHandler.c)
 *     WfpVpnHandleCalloutClassify @ 0x1C014D158 (WfpVpnHandleCalloutClassify.c)
 *     WfpVpnHandleCalloutNotify @ 0x1C014D284 (WfpVpnHandleCalloutNotify.c)
 *     WfpVpnHandleFlowDelete @ 0x1C014D2EC (WfpVpnHandleFlowDelete.c)
 *     WfpVpnInitNrptTriggers @ 0x1C014D3F4 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnNrptDpcHandler @ 0x1C014D690 (WfpVpnNrptDpcHandler.c)
 *     WfpVpnNrptEventInitWorkItemHandler @ 0x1C014D790 (WfpVpnNrptEventInitWorkItemHandler.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x1C014D8F0 (WfpVpnNrptTriggerHandlerThread.c)
 *     WfpVpnSetStateDisconnected @ 0x1C014DC28 (WfpVpnSetStateDisconnected.c)
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C014DDDC (WfpVpnUninitNrptTriggerInternal.c)
 *     WfpAleGetTupleStateEntry @ 0x1C014EAC0 (WfpAleGetTupleStateEntry.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C014EBA0 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C014F328 (WfpAleGetAndWriteLockPartition.c)
 *     WfpAlePartitionProcessorAddHandler @ 0x1C014F3BC (WfpAlePartitionProcessorAddHandler.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C014F570 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleInsertPeerInformation @ 0x1C014F8A0 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C014FC84 (WfpAleReleasePeerInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C014FF6C (WfpAleReleaseTokenInformationById.c)
 *     WfpAlepRemoveProcessInformation @ 0x1C01501F4 (WfpAlepRemoveProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C015023C (WfpAleAcquireCredentialInformation.c)
 *     WfpKernelModeTimerInternalCallback @ 0x1C0157BE0 (WfpKernelModeTimerInternalCallback.c)
 *     WfpStartTimer @ 0x1C0157C90 (WfpStartTimer.c)
 *     WfpStopTimer @ 0x1C0157DE8 (WfpStopTimer.c)
 *     IPSecAcquireWriteLockItomIfdb @ 0x1C0178770 (IPSecAcquireWriteLockItomIfdb.c)
 *     IdpEnumStateEntries @ 0x1C017AF68 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C017B1B8 (IdpQosUpdateStatistics.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C0200844 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0205A5C (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecInboundSaExpired @ 0x1C0207B00 (IPSecInboundSaExpired.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C0207CB4 (IPSecOptionalProcessSaIdle.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1C0207E30 (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C020930C (IPSecAcquireWriteLockConnDb.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C020B3F0 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C020CEC8 (IPSecDestroyInboundPacketContext.c)
 *     IPsecCreateFwdState @ 0x1C020D144 (IPsecCreateFwdState.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C020D3F0 (IPsecDeleteAllFwdStateEntries.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C020D45C (IPsecDeleteFwdStateEntry.c)
 *     IPSecRekeyInboundSa @ 0x1C020E9B8 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C020EC58 (IPSecRekeyOutboundSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0211E30 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02123EC (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C0212618 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C02126E0 (IPSecNotifyStatusHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C02129DC (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0212CF0 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C0212EF0 (IPSecUpdateSaInfoHndlr.c)
 *     IdpDeleteAllStateEntries @ 0x1C0215C9C (IdpDeleteAllStateEntries.c)
 *     IdpProcessStateLookup @ 0x1C0215D94 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0215F50 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateOrRefFlow @ 0x1C021628C (IdpQosCreateOrRefFlow.c)
 *     IdpQosDeleteAllFlows @ 0x1C02164F8 (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x1C0216630 (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02168F0 (IdpQosVerifyPerIPIdleCallback.c)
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
