/*
 * XREFs of FlpGetFirstClientInterface @ 0x1C00082E4
 * Callers:
 *     FlStatus @ 0x1C0009300 (FlStatus.c)
 *     FlPnpEvent @ 0x1C000ABD0 (FlPnpEvent.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01A0D70 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     FlpGetNextClientInterface @ 0x1C000834C (FlpGetNextClientInterface.c)
 */

__int64 __fastcall FlpGetFirstClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 152), a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return FlpGetNextClientInterface(a1, a2);
}
