/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C0164D8C
 * Callers:
 *     ProcessConnectedUdpRedirect @ 0x1C013F7E0 (ProcessConnectedUdpRedirect.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C014F984 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C01510BC (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C0154CC8 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C0154DBC (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C01559C0 (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C0155A1C (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C01565B8 (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C0164C80 (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C018F8BC (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C018FB1C (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C0232A28 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C023577C (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C023E840 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C023F140 (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpHashtableIteratorGetNext(__int64 a1, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax

  v3 = RtlEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
  *a2 = v3;
  return v3 != 0LL;
}
