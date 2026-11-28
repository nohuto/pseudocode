/*
 * XREFs of FlpSerializedNdisRequestWorkerRoutine @ 0x1C00AA3C0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FlpSerializedNdisRequestWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 **v3; // rsi
  __int64 *v4; // rbx
  __int64 v5; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock((__int64)(Context + 40), &LockHandle);
  v3 = (__int64 **)(Context + 104);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == (__int64 *)v3 )
      break;
    v5 = *v4;
    if ( (__int64 **)v4[1] != v3 || *(__int64 **)(v5 + 8) != v4 )
      __fastfail(3u);
    *v3 = (__int64 *)v5;
    *(_QWORD *)(v5 + 8) = v3;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ((void (__fastcall *)(char *, __int64 *))v4[2])(Context, v4);
    FsbFree(v4);
    RtlAcquireWriteLock((__int64)(Context + 40), &LockHandle);
  }
  *((_DWORD *)Context + 37) &= ~0x20u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8), 1u);
}
