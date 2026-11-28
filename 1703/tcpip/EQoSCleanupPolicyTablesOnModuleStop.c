/*
 * XREFs of EQoSCleanupPolicyTablesOnModuleStop @ 0x1C01515BC
 * Callers:
 *     EQoSStopModules @ 0x1C02076A4 (EQoSStopModules.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x1C015154C (EQoSCleanupPolicyTable.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1C01545A8 (EQoSpReportUrlApplicationCollision.c)
 */

void EQoSCleanupPolicyTablesOnModuleStop()
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v1; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  EQoSpReportUrlApplicationCollision();
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
  while ( dword_1C01E1548 )
    ;
  while ( (__int64 *)EQoSPolicyTableList != &EQoSPolicyTableList )
    EQoSCleanupPolicyTable((__int64 *)EQoSPolicyTableList, (__int64)&v1);
  _InterlockedExchangeAdd(&EQoSpPolicyCount, HIDWORD(v1));
  _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
