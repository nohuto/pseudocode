/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C015ABC0
 * Callers:
 *     ProcessConnectedUdpRedirect @ 0x1C0138720 (ProcessConnectedUdpRedirect.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0145C14 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C014744C (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C014A2C8 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C014A3BC (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C014AFC0 (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C014B01C (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014BBF4 (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C015AACC (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C0180FBC (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C0181230 (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C021F7F0 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C0221AD4 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C022A840 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C022B13C (IdpQosDeleteAllFlows.c)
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
