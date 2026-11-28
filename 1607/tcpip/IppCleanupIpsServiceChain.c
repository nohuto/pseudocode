/*
 * XREFs of IppCleanupIpsServiceChain @ 0x1C00B27E8
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1C009EFFC (IppInitializeIpsServiceChain.c)
 *     IppCreateInterface @ 0x1C00A0B38 (IppCreateInterface.c)
 *     IpFlcDeleteInterface @ 0x1C00B2240 (IpFlcDeleteInterface.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppDisableIpsServiceChain @ 0x1C009F0FC (IppDisableIpsServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C016D520 (IppRemoveIpsClientFromServiceChain.c)
 */

void __fastcall IppCleanupIpsServiceChain(_QWORD *a1)
{
  PEX_RUNDOWN_REF_CACHE_AWARE *v1; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = (PEX_RUNDOWN_REF_CACHE_AWARE *)a1[11];
  if ( v1 )
  {
    RtlAcquireWriteLock(*(_QWORD *)(*a1 + 40LL) + 17528LL, &LockHandle);
    IppDisableIpsServiceChain((__int64)v1);
    while ( *v1 != (PEX_RUNDOWN_REF_CACHE_AWARE)v1 )
      IppRemoveIpsClientFromServiceChain(v1, 0LL);
    a1[11] = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExFreeCacheAwareRundownProtection(v1[2]);
    ExFreePoolWithTag(v1, 0x70535049u);
  }
}
