/*
 * XREFs of WfpAcquireFastReadLock @ 0x1C001CD94
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1C001CB8C (WfpAleAcquireTokenInformation.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C001CC44 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C001CCC8 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C002EF10 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C00309F0 (WfpAleFastUdpInspection.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0079814 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleAcquirePeerInformation @ 0x1C007A044 (WfpAleAcquirePeerInformation.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00AD380 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00B024C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C014B7E0 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleLookupPeerInformation @ 0x1C014FB88 (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C01500A4 (WfpAleAcquireProcessInformation.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1C0178760 (IPSecAcquireReadLockItomIfdb.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01FC134 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01FC4B4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecLookupSaInbound @ 0x1C0200A6C (IPSecLookupSaInbound.c)
 *     IPSecPendOrCopyPacket @ 0x1C0200C28 (IPSecPendOrCopyPacket.c)
 *     IpSecIsIcmpNeeded @ 0x1C02056F8 (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0205BD4 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0205EB8 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C02092FC (IPSecAcquireReadLockConnDb.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C020B3E0 (IPSecAcquireReadLockHashTable.c)
 *     IPsecLookupFwdState @ 0x1C020DC44 (IPsecLookupFwdState.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C020E610 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0212860 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0214020 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C02146D4 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IdpProcessStateLookup @ 0x1C0215D94 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0215F50 (IdpVerifyIdleCallback.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C0216754 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02168F0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireFastReadLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
{
  bool v2; // bl
  __int64 v3; // rcx

  v2 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(*a1, a2, 0);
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
