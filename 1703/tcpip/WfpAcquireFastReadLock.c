/*
 * XREFs of WfpAcquireFastReadLock @ 0x1C0077F2C
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1C0013980 (WfpAleFastUdpInspection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C00158D0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0077D08 (WfpAleAcquireTokenInformation.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0077DC4 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0077E50 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C007A820 (WfpAleFindRemoteEndpoint.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0084908 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00851F0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C014A930 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleAcquirePeerInformation @ 0x1C014E7FC (WfpAleAcquirePeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C014EBFC (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C014F350 (WfpAleAcquireProcessInformation.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1C017E4DC (IPSecAcquireReadLockItomIfdb.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0211F50 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0212430 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecLookupSaInbound @ 0x1C02146D0 (IPSecLookupSaInbound.c)
 *     IPSecPendOrCopyPacket @ 0x1C0214894 (IPSecPendOrCopyPacket.c)
 *     IpSecIsIcmpNeeded @ 0x1C021962C (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0219B44 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0219E34 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C021D4FC (IPSecAcquireReadLockConnDb.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C021F6C8 (IPSecAcquireReadLockHashTable.c)
 *     IPsecLookupFwdState @ 0x1C02223A8 (IPsecLookupFwdState.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C0222DD0 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C022740C (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0228D3C (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C022945C (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IdpProcessStateLookup @ 0x1C022A948 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C022AB20 (IdpVerifyIdleCallback.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C022B3B8 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C022B560 (IdpQosVerifyPerIPIdleCallback.c)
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
