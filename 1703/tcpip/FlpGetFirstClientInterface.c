/*
 * XREFs of FlpGetFirstClientInterface @ 0x1C008CD5C
 * Callers:
 *     FlPnpEvent @ 0x1C0085598 (FlPnpEvent.c)
 *     FlStatus @ 0x1C008BB20 (FlStatus.c)
 *     FlpDisableIsolationConfiguration @ 0x1C018F904 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     FlpGetNextClientInterface @ 0x1C008C154 (FlpGetNextClientInterface.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpGetFirstClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 152), a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return FlpGetNextClientInterface(a1, a2);
}
