/*
 * XREFs of WfpHashtableIteratorCreate @ 0x1C0157B38
 * Callers:
 *     IPsecVisitHashTableEntries @ 0x1C020B4E8 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C020D3F0 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C0215C9C (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C02164F8 (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableIteratorCreate(_RTL_DYNAMIC_HASH_TABLE *a1, __int64 a2)
{
  BOOLEAN result; // al

  result = RtlInitEnumerationHashTable(a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 8));
  *(_QWORD *)a2 = a1;
  return result;
}
