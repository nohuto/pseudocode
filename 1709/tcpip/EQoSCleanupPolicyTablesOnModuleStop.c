/*
 * XREFs of EQoSCleanupPolicyTablesOnModuleStop @ 0x1C015B73C
 * Callers:
 *     EQoSStopModules @ 0x1C021A964 (EQoSStopModules.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x1C015B6CC (EQoSCleanupPolicyTable.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1C015E720 (EQoSpReportUrlApplicationCollision.c)
 */

void EQoSCleanupPolicyTablesOnModuleStop()
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v1; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  EQoSpReportUrlApplicationCollision();
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
  while ( dword_1C01F34A8 )
    ;
  while ( EQoSPolicyTableList != &EQoSPolicyTableList )
    EQoSCleanupPolicyTable(EQoSPolicyTableList, (__int64)&v1);
  _InterlockedExchangeAdd(&EQoSpPolicyCount, HIDWORD(v1));
  _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
