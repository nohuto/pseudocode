/*
 * XREFs of Ipv6pInitializeRouterContext @ 0x1C01871C0
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x1C01881F4 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01886C4 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     RtlInitializeScalableMrswLock @ 0x1C00999D4 (RtlInitializeScalableMrswLock.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall Ipv6pInitializeRouterContext(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // ebx
  _QWORD *PoolWithTag; // rax
  _QWORD *v5; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 384;
  v3 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
    ;
  if ( !*(_QWORD *)(a1 + 992) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x180uLL, 0x6F725049u);
    v5 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x180uLL);
      v5[42] = v5 + 41;
      v5[41] = v5 + 41;
      v5[44] = v5 + 43;
      v5[43] = v5 + 43;
      RtlInitializeScalableMrswLock((__int64)v5);
      *(_QWORD *)(a1 + 992) = v5;
    }
    else
    {
      v3 = -1073741670;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v3;
}
