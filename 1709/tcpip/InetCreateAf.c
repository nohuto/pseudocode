/*
 * XREFs of InetCreateAf @ 0x1C00B63A4
 * Callers:
 *     InetNlNotifyAttachProvider @ 0x1C00B62E0 (InetNlNotifyAttachProvider.c)
 * Callees:
 *     CarAllocateCacheAwareReference @ 0x1C001A310 (CarAllocateCacheAwareReference.c)
 *     CarDisableCacheAwareReference @ 0x1C001A41C (CarDisableCacheAwareReference.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
 */

__int64 __fastcall InetCreateAf(
        KSPIN_LOCK a1,
        unsigned __int16 a2,
        __int64 a3,
        void *a4,
        void *ClientDispatch,
        PKSPIN_LOCK SpinLock)
{
  NTSTATUS v10; // esi
  __int64 v11; // rcx
  _DWORD *CacheAwareReference; // rax
  _WORD *v13; // rcx
  __int64 (__fastcall *v14)(KSPIN_LOCK, PKSPIN_LOCK); // rax
  __int64 v16; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v10 = -1073741801;
  memset(SpinLock, 0, *(unsigned int *)(a1 + 208));
  KeInitializeSpinLock(SpinLock);
  *((_DWORD *)SpinLock + 2) = 0;
  *((_WORD *)SpinLock + 12) = a2;
  CacheAwareReference = CarAllocateCacheAwareReference(v11, 0x66416E49u);
  SpinLock[2] = (KSPIN_LOCK)CacheAwareReference;
  if ( !CacheAwareReference )
    goto LABEL_8;
  SpinLock[7] = (KSPIN_LOCK)a4;
  v13 = *(_WORD **)(a3 + 32);
  *((_WORD *)SpinLock + 36) = v13[3];
  *((_WORD *)SpinLock + 37) = v13[4];
  *((_WORD *)SpinLock + 38) = v13[5];
  v14 = *(__int64 (__fastcall **)(KSPIN_LOCK, PKSPIN_LOCK))(a1 + 216);
  if ( v14 )
  {
    v10 = v14(a1, SpinLock);
    if ( v10 < 0 )
      goto LABEL_8;
  }
  _InterlockedIncrement((volatile signed __int32 *)a1);
  SpinLock[4] = a1;
  v10 = NmrClientAttachProvider(a4, SpinLock, ClientDispatch, (PVOID *)SpinLock + 5, (const void **)SpinLock + 6);
  if ( v10 < 0 )
  {
LABEL_8:
    v16 = SpinLock[2];
    if ( !v16 || CarDisableCacheAwareReference(v16) )
      InetCleanupAf(SpinLock);
    return (unsigned int)v10;
  }
  else
  {
    CarAcquireCacheAwareReference(SpinLock[2], 1);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 240), &LockHandle);
    while ( *(_DWORD *)(a1 + 248) )
      ;
    *(_QWORD *)(a1 + 8LL * a2 + 472) = SpinLock;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
}
