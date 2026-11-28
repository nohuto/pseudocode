/*
 * XREFs of WfpHashtableIteratorDestroy @ 0x1C0157B60
 * Callers:
 *     IPsecVisitHashTableEntries @ 0x1C020B4E8 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C020D3F0 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C0215C9C (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C02164F8 (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpHashtableIteratorDestroy(__int64 a1)
{
  RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
}
