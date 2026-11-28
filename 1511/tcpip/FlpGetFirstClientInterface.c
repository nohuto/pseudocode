/*
 * XREFs of FlpGetFirstClientInterface @ 0x1C009B93C
 * Callers:
 *     FlPnpEvent @ 0x1C009A8AC (FlPnpEvent.c)
 *     FlStatus @ 0x1C009B2F0 (FlStatus.c)
 *     FlpDisableIsolationConfiguration @ 0x1C0179F98 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     FlpGetNextClientInterface @ 0x1C009B98C (FlpGetNextClientInterface.c)
 */

__int64 __fastcall FlpGetFirstClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a1 + 40, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 152), a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return FlpGetNextClientInterface(a1, a2);
}
