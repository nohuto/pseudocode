/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C0157B70
 * Callers:
 *     ProcessConnectedUdpRedirect @ 0x1C0139BF4 (ProcessConnectedUdpRedirect.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0146DB8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C0148568 (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C014B1D8 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C014B2C8 (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C014BE40 (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C014BE94 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014CA4C (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C0157AB0 (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C017AF68 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C017B1B8 (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C020B4E8 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C020D3F0 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C0215C9C (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C02164F8 (IdpQosDeleteAllFlows.c)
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
