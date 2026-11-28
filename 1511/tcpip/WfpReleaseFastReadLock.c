/*
 * XREFs of WfpReleaseFastReadLock @ 0x1C0001640
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1C0001580 (WfpAleAcquireTokenInformation.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0002F20 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0002FD0 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C00031D4 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleFastUdpInspection @ 0x1C0016F40 (WfpAleFastUdpInspection.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0090A0C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0090AE0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0142200 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleAcquirePeerInformation @ 0x1C01457B0 (WfpAleAcquirePeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C0145BA4 (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C0146174 (WfpAleAcquireProcessInformation.c)
 *     IPSecReleaseReadLockItomIfdb @ 0x1C016B900 (IPSecReleaseReadLockItomIfdb.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01EACF0 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01EB33C (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecLookupSaInbound @ 0x1C01EF968 (IPSecLookupSaInbound.c)
 *     IPSecPendOrCopyPacket @ 0x1C01EFB24 (IPSecPendOrCopyPacket.c)
 *     IpSecIsIcmpNeeded @ 0x1C01F45F4 (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C01F4AB8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C01F4D90 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C01F889C (IPSecReleaseReadLockConnDb.c)
 *     IPSecReleaseReadLockHashTable @ 0x1C01FA37C (IPSecReleaseReadLockHashTable.c)
 *     IPsecLookupFwdState @ 0x1C01FCB10 (IPsecLookupFwdState.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C01FD4D0 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0201730 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0202EF8 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C02035AC (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IdpProcessStateLookup @ 0x1C0204D8C (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0204F40 (IdpVerifyIdleCallback.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C020573C (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02058E0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpReleaseFastReadLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
{
  _DWORD *v4; // rcx

  if ( gWfpPerProContext )
  {
    v4 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v4 == 4 )
      *v4 = 0;
  }
  NdisReleaseRWLock(*a1, a2);
}
