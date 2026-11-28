/*
 * XREFs of IPsecDeleteAllFwdStateEntries @ 0x1C020D3F0
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C0202698 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableIteratorCreate @ 0x1C0157B38 (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x1C0157B60 (WfpHashtableIteratorDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0157B70 (WfpHashtableIteratorGetNext.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C020D45C (IPsecDeleteFwdStateEntry.c)
 */

void IPsecDeleteAllFwdStateEntries()
{
  _BYTE v0[56]; // [rsp+20h] [rbp-38h] BYREF
  struct _LOCK_STATE_EX v1; // [rsp+60h] [rbp+8h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // [rsp+68h] [rbp+10h] BYREF

  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v1);
  WfpHashtableIteratorCreate(&gIPsecFwdStateTable, (__int64)v0);
  while ( WfpHashtableIteratorGetNext((__int64)v0, &v2) )
    IPsecDeleteFwdStateEntry(v2, 1LL);
  WfpHashtableIteratorDestroy((__int64)v0);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v1);
}
