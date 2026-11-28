/*
 * XREFs of WfpHashtableFind @ 0x1C0057F5C
 * Callers:
 *     WfpAlepLookupCredentialInformation @ 0x1C0057E34 (WfpAlepLookupCredentialInformation.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013576C (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     AleHasRedirectRecordForFlow @ 0x1C013B1FC (AleHasRedirectRecordForFlow.c)
 *     WfpLookupAppSidEntry @ 0x1C01420E4 (WfpLookupAppSidEntry.c)
 *     WfpLookupFilePathEntry @ 0x1C014216C (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C014507C (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C0145D00 (WfpAlepLookupPeerInformation.c)
 *     WfpAlepLookupTokenInformation @ 0x1C01460DC (WfpAlepLookupTokenInformation.c)
 *     WfpAlepLookupProcessInformation @ 0x1C0146234 (WfpAlepLookupProcessInformation.c)
 *     WfpAlepLookupCredentialInformationByHandle @ 0x1C01463A4 (WfpAlepLookupCredentialInformationByHandle.c)
 *     IdpGetStateEntry @ 0x1C016E284 (IdpGetStateEntry.c)
 *     IPSecLookupInHashTable @ 0x1C01E9A00 (IPSecLookupInHashTable.c)
 *     IPsecGetFwdStateEntry @ 0x1C01FC9A8 (IPsecGetFwdStateEntry.c)
 *     IdpQosLookupFlow @ 0x1C02056D0 (IdpQosLookupFlow.c)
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
