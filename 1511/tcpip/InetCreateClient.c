/*
 * XREFs of InetCreateClient @ 0x1C00A7968
 * Callers:
 *     InetTlNotifyAttachClient @ 0x1C00A78C0 (InetTlNotifyAttachClient.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall InetCreateClient(__int64 a1, __int64 a2, __int128 *a3, __int64 a4, volatile signed __int32 *a5)
{
  __int128 v8; // xmm0
  __int64 (__fastcall *v9)(__int64, volatile signed __int32 *); // rax
  __int64 result; // rax
  __int64 v11; // rbp
  volatile signed __int32 **v12; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset((void *)a5, 0, *(unsigned int *)(a1 + 112));
  v8 = *a3;
  *((_DWORD *)a5 + 4) = 1;
  *((_WORD *)a5 + 10) = 0;
  *((_OWORD *)a5 + 2) = v8;
  *((_QWORD *)a5 + 7) = a4;
  v9 = *(__int64 (__fastcall **)(__int64, volatile signed __int32 *))(a1 + 752);
  if ( !v9 || (result = v9(a1, a5), (int)result >= 0) )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1);
    *((_QWORD *)a5 + 3) = a1;
    _InterlockedIncrement(a5 + 4);
    RtlAcquireWriteLock(a1 + 768, &LockHandle);
    v11 = a1 + 784;
    v12 = *(volatile signed __int32 ***)(v11 + 8);
    *(_QWORD *)a5 = v11;
    *((_QWORD *)a5 + 1) = v12;
    if ( *v12 != (volatile signed __int32 *)v11 )
      __fastfail(3u);
    *v12 = a5;
    *(_QWORD *)(v11 + 8) = a5;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
  return result;
}
