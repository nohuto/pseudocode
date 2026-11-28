/*
 * XREFs of _InetDeleteAf @ 0x1C01B23B4
 * Callers:
 *     InetNlNotifyDetachProvider @ 0x1C01B3820 (InetNlNotifyDetachProvider.c)
 * Callees:
 *     CarDisableCacheAwareReference @ 0x1C001A41C (CarDisableCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
 */

void __fastcall InetDeleteAf(__int64 a1)
{
  __int64 v1; // rdi
  void (*v3)(void); // rax
  __int64 v4; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(void (**)(void))(v1 + 224);
  if ( v3 )
    v3();
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 240), &LockHandle);
  while ( *(_DWORD *)(v1 + 248) )
    ;
  *(_QWORD *)(v1 + 8LL * *(unsigned __int16 *)(a1 + 24) + 472) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v4 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
  if ( CarDisableCacheAwareReference(v4) )
    InetCleanupAf(a1);
}
