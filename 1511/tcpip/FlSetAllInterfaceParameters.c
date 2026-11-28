/*
 * XREFs of FlSetAllInterfaceParameters @ 0x1C00BA6F0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     FlpNdisRequest @ 0x1C009ACCC (FlpNdisRequest.c)
 *     FlpDestroyInterface @ 0x1C009BE34 (FlpDestroyInterface.c)
 *     FlpFindInterface @ 0x1C009BEBC (FlpFindInterface.c)
 *     FltpSetIdentifier @ 0x1C009C150 (FltpSetIdentifier.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

__int64 __fastcall FlSetAllInterfaceParameters(__int64 a1)
{
  __int64 *v1; // rdx
  const void *v2; // rdi
  volatile signed __int32 *Interface; // rax
  __int64 v4; // rbx
  unsigned int v5; // ebp
  __int64 v6; // rax
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h]
  __int64 v10; // [rsp+50h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-20h] BYREF

  v8 = 0LL;
  v1 = *(__int64 **)(a1 + 16);
  v2 = *(const void **)(a1 + 32);
  v9 = 0LL;
  v10 = 0LL;
  if ( *(_DWORD *)(a1 + 52) || *(_DWORD *)(a1 + 48) || !v2 )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 544LL, *v1, 0);
  v4 = (__int64)Interface;
  if ( !Interface )
    return 3221226021LL;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Interface + 9), 1u) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 56), 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((char *)v4);
    v4 = 0LL;
  }
  if ( !v4 )
    return 3221226021LL;
  v5 = *(unsigned __int8 *)(v4 + 986);
  RtlAcquireWriteLock(v4 + 40, &LockHandle);
  if ( !memcmp((const void *)(v4 + 1264), v2, v5) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), 1u);
  }
  else
  {
    memmove((void *)(v4 + 1264), v2, v5);
    FltpSetIdentifier(v4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v6 = *(_QWORD *)(v4 + 200);
    LOBYTE(v9) = v9 | 2;
    v8 = v6;
    v10 = v4 + 976;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 304LL) + 8LL) + 24LL))(&v8);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), 1u);
    FlpNdisRequest(v4, 0, 1, *(_DWORD *)(v4 + 836), v4 + 1264, (unsigned __int8)v5, 0LL);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)v4);
  return 0LL;
}
