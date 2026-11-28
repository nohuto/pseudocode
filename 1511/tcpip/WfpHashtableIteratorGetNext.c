/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C014DC18
 * Callers:
 *     ProcessConnectedUdpRedirect @ 0x1C0131B80 (ProcessConnectedUdpRedirect.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013DF78 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C013F438 (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C0141BF8 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C0141CE8 (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C0142850 (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C01428A4 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0143450 (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C014DB58 (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C016E120 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C016E374 (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C01FA39C (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C01FC2BC (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C0204C94 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C02054E0 (IdpQosDeleteAllFlows.c)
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
