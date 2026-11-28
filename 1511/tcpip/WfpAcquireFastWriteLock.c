/*
 * XREFs of WfpAcquireFastWriteLock @ 0x1C0057F70
 * Callers:
 *     WfpAleReleaseCredentialInformation @ 0x1C0002590 (WfpAleReleaseCredentialInformation.c)
 *     ProcessALEForTransportPacket @ 0x1C0011BF0 (ProcessALEForTransportPacket.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C00161D0 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C0016F40 (WfpAleFastUdpInspection.c)
 *     WfpAleInsertCredentialInformation @ 0x1C005486C (WfpAleInsertCredentialInformation.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     KfdDispatchDevCtl @ 0x1C007B360 (KfdDispatchDevCtl.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0090AE0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C0090D10 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C0090E30 (IPSecResumeOffloadOnInterface.c)
 *     WfpAleInsertProcessInformation @ 0x1C0091878 (WfpAleInsertProcessInformation.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C00A6830 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C00A68B0 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C00ACE20 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     WfpVpnAppTriggerBfeStateChangeCallback @ 0x1C00AD3D0 (WfpVpnAppTriggerBfeStateChangeCallback.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BBC14 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0134D3C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013576C (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01395E8 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAlepDeletePeerTarget @ 0x1C013E858 (WfpAlepDeletePeerTarget.c)
 *     WfpAppTriggerPerformUpcall @ 0x1C0141518 (WfpAppTriggerPerformUpcall.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C0141B74 (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C0141F80 (WfpIncrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C014264C (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C01426D4 (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C014275C (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01428F8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0142CA4 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C0143068 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0143450 (WfpVpnAppTriggerUninit.c)
 *     WfpVpnConfigureParameters @ 0x1C0143A18 (WfpVpnConfigureParameters.c)
 *     WfpVpnDisconnectDebounceDpcHandler @ 0x1C0143A80 (WfpVpnDisconnectDebounceDpcHandler.c)
 *     WfpVpnHandleCalloutClassify @ 0x1C0143B68 (WfpVpnHandleCalloutClassify.c)
 *     WfpVpnHandleCalloutNotify @ 0x1C0143C94 (WfpVpnHandleCalloutNotify.c)
 *     WfpVpnHandleFlowDelete @ 0x1C0143CFC (WfpVpnHandleFlowDelete.c)
 *     WfpVpnInitNrptTriggers @ 0x1C0143E04 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnNrptDpcHandler @ 0x1C01440A0 (WfpVpnNrptDpcHandler.c)
 *     WfpVpnNrptEventInitWorkItemHandler @ 0x1C01441A0 (WfpVpnNrptEventInitWorkItemHandler.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x1C0144300 (WfpVpnNrptTriggerHandlerThread.c)
 *     WfpVpnSetStateDisconnected @ 0x1C0144638 (WfpVpnSetStateDisconnected.c)
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C01447EC (WfpVpnUninitNrptTriggerInternal.c)
 *     WfpAleGetTupleStateEntry @ 0x1C0145204 (WfpAleGetTupleStateEntry.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C01452E4 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C01455E4 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0145674 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C01456BC (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAleInsertPeerInformation @ 0x1C01458BC (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0145C78 (WfpAleReleasePeerInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C014603C (WfpAleReleaseTokenInformationById.c)
 *     WfpAlepRemoveProcessInformation @ 0x1C01462B0 (WfpAlepRemoveProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C01462F8 (WfpAleAcquireCredentialInformation.c)
 *     WfpKernelModeTimerInternalCallback @ 0x1C014DC80 (WfpKernelModeTimerInternalCallback.c)
 *     WfpStartTimer @ 0x1C014DD30 (WfpStartTimer.c)
 *     WfpStopTimer @ 0x1C014DE88 (WfpStopTimer.c)
 *     IPSecAcquireWriteLockItomIfdb @ 0x1C016B8C0 (IPSecAcquireWriteLockItomIfdb.c)
 *     IdpEnumStateEntries @ 0x1C016E120 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C016E374 (IdpQosUpdateStatistics.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C01EF740 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C01F495C (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecInboundSaExpired @ 0x1C01F69E0 (IPSecInboundSaExpired.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C01F6B94 (IPSecOptionalProcessSaIdle.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1C01F6D10 (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C01F81FC (IPSecAcquireWriteLockConnDb.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C01FA2A4 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C01FBD94 (IPSecDestroyInboundPacketContext.c)
 *     IPsecCreateFwdState @ 0x1C01FC010 (IPsecCreateFwdState.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C01FC2BC (IPsecDeleteAllFwdStateEntries.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C01FC328 (IPsecDeleteFwdStateEntry.c)
 *     IPSecRekeyInboundSa @ 0x1C01FD878 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C01FDB1C (IPSecRekeyOutboundSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0200CF0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02012BC (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C02014E8 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C02015B0 (IPSecNotifyStatusHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C02018AC (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0201BC4 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C0201DC4 (IPSecUpdateSaInfoHndlr.c)
 *     IdpDeleteAllStateEntries @ 0x1C0204C94 (IdpDeleteAllStateEntries.c)
 *     IdpProcessStateLookup @ 0x1C0204D8C (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0204F40 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateOrRefFlow @ 0x1C020527C (IdpQosCreateOrRefFlow.c)
 *     IdpQosDeleteAllFlows @ 0x1C02054E0 (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x1C0205618 (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02058E0 (IdpQosVerifyPerIPIdleCallback.c)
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
