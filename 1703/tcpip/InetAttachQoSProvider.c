/*
 * XREFs of InetAttachQoSProvider @ 0x1C00AC8A0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall InetAttachQoSProvider(HANDLE NmrBindingHandle, __int64 a2)
{
  const void **PoolWithTag; // rax
  const void **v5; // rbx
  __int64 v6; // rsi
  const void *v7; // r8
  NTSTATUS v8; // esi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  PoolWithTag = (const void **)ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x536F5154u);
  v5 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x30uLL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 456), &LockHandle);
  while ( *(_DWORD *)(a2 + 464) )
    ;
  v6 = *(_QWORD *)(a2 + 440);
  if ( !v6 )
    *(_QWORD *)(a2 + 440) = v5;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
  {
    ExFreePoolWithTag(v5, 0);
    return v6 != 0 ? 0xC00002B9 : 0;
  }
  else
  {
    v7 = *(const void **)(a2 + 432);
    v5[4] = NmrBindingHandle;
    v5[5] = (const void *)a2;
    v8 = NmrClientAttachProvider(NmrBindingHandle, v5, v7, (PVOID *)v5, v5 + 1);
    if ( v8 < 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 456), &LockHandle);
      while ( *(_DWORD *)(a2 + 464) )
        ;
      *(_QWORD *)(a2 + 440) = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExFreePoolWithTag(v5, 0);
    }
    else
    {
      *(_DWORD *)(a2 + 448) = 2;
    }
    return (unsigned int)v8;
  }
}
