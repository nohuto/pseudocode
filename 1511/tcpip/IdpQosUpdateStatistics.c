/*
 * XREFs of IdpQosUpdateStatistics @ 0x1C016E374
 * Callers:
 *     IdpProcessQueryStatsIoctl @ 0x1C0204ACC (IdpProcessQueryStatsIoctl.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014DC18 (WfpHashtableIteratorGetNext.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1C016E414 (IdpQosUpdateStatisticsForFlow.c)
 */

__int64 IdpQosUpdateStatistics()
{
  __int64 updated; // rbx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+20h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+28h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v4; // [rsp+60h] [rbp+8h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // [rsp+68h] [rbp+10h] BYREF

  updated = 0LL;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v4);
  RtlInitEnumerationHashTable(&gIdpQosFlowTable, &Enumerator);
  HashTable = &gIdpQosFlowTable;
  do
  {
    if ( !WfpHashtableIteratorGetNext((__int64)&HashTable, &v5) )
      break;
    updated = IdpQosUpdateStatisticsForFlow(v5);
  }
  while ( !updated );
  RtlEndEnumerationHashTable(HashTable, &Enumerator);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v4);
  if ( updated )
    WfpReportError(updated, (int)"IdpQosUpdateStatistics");
  return updated;
}
