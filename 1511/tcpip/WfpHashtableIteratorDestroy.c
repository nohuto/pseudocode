/*
 * XREFs of WfpHashtableIteratorDestroy @ 0x1C014DC08
 * Callers:
 *     IPsecVisitHashTableEntries @ 0x1C01FA39C (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C01FC2BC (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C0204C94 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C02054E0 (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpHashtableIteratorDestroy(__int64 a1)
{
  RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
}
