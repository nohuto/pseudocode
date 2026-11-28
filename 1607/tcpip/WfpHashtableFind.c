/*
 * XREFs of WfpHashtableFind @ 0x1C0083678
 * Callers:
 *     WfpAlepLookupPeerInformation @ 0x1C007A17C (WfpAlepLookupPeerInformation.c)
 *     WfpAlepLookupCredentialInformation @ 0x1C0083550 (WfpAlepLookupCredentialInformation.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013D8C8 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     AleHasRedirectRecordForFlow @ 0x1C014383C (AleHasRedirectRecordForFlow.c)
 *     WfpAleAcquireEndpoint @ 0x1C0147F50 (WfpAleAcquireEndpoint.c)
 *     WfpLookupAppSidEntry @ 0x1C014B6C4 (WfpLookupAppSidEntry.c)
 *     WfpLookupFilePathEntry @ 0x1C014B74C (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C014E938 (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupTokenInformation @ 0x1C015000C (WfpAlepLookupTokenInformation.c)
 *     WfpAlepLookupProcessInformation @ 0x1C0150178 (WfpAlepLookupProcessInformation.c)
 *     WfpAlepLookupCredentialInformationByHandle @ 0x1C01502FC (WfpAlepLookupCredentialInformationByHandle.c)
 *     IdpGetStateEntry @ 0x1C017B0C8 (IdpGetStateEntry.c)
 *     IPSecLookupInHashTable @ 0x1C01FA060 (IPSecLookupInHashTable.c)
 *     IPsecGetFwdStateEntry @ 0x1C020DADC (IPsecGetFwdStateEntry.c)
 *     IdpQosLookupFlow @ 0x1C02166E8 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpHashtableFind(
        _RTL_DYNAMIC_HASH_TABLE *a1,
        ULONG_PTR a2,
        _RTL_DYNAMIC_HASH_TABLE_CONTEXT *a3)
{
  if ( !a2 )
    a2 = -1LL;
  return RtlLookupEntryHashTable(a1, a2, a3);
}
