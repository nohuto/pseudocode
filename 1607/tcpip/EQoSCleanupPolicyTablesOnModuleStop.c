/*
 * XREFs of EQoSCleanupPolicyTablesOnModuleStop @ 0x1C0151C70
 * Callers:
 *     EQoSStopModules @ 0x1C01F201C (EQoSStopModules.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     EQoSCleanupPolicyTable @ 0x1C00BEE20 (EQoSCleanupPolicyTable.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1C0153774 (EQoSpReportUrlApplicationCollision.c)
 */

void EQoSCleanupPolicyTablesOnModuleStop()
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v1; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v2; // [rsp+54h] [rbp+Ch]

  v1 = 0;
  v2 = 0;
  EQoSpReportUrlApplicationCollision();
  RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
  while ( (__int64 *)EQoSPolicyTableList != &EQoSPolicyTableList )
    EQoSCleanupPolicyTable((__int64 *)EQoSPolicyTableList, (__int64)&v1);
  _InterlockedExchangeAdd(&EQoSpPolicyCount, v2);
  _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
