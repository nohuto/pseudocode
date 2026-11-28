/*
 * XREFs of FlpGetFirstClientInterface @ 0x1C00AC0C8
 * Callers:
 *     FlStatus @ 0x1C00AB4B0 (FlStatus.c)
 *     FlPnpEvent @ 0x1C00AD9E0 (FlPnpEvent.c)
 *     FlpDisableIsolationConfiguration @ 0x1C0187F24 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     FlpGetNextClientInterface @ 0x1C00AC118 (FlpGetNextClientInterface.c)
 */

__int64 __fastcall FlpGetFirstClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a1 + 40, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 152), a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return FlpGetNextClientInterface(a1, a2);
}
