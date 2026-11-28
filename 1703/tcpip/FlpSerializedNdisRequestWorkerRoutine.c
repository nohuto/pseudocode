/*
 * XREFs of FlpSerializedNdisRequestWorkerRoutine @ 0x1C00A1F80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FlpSerializedNdisRequestWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 **v3; // rsi
  __int64 *v4; // rdi
  __int64 v5; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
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
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
    while ( *((_DWORD *)Context + 12) )
      ;
  }
  *((_DWORD *)Context + 37) &= ~0x20u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8), 1u);
}
