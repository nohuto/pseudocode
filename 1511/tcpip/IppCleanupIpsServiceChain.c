/*
 * XREFs of IppCleanupIpsServiceChain @ 0x1C00A1848
 * Callers:
 *     IppCreateInterface @ 0x1C00853EC (IppCreateInterface.c)
 *     IpFlcDeleteInterface @ 0x1C00A1180 (IpFlcDeleteInterface.c)
 *     IppInitializeIpsServiceChain @ 0x1C00A18C0 (IppInitializeIpsServiceChain.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppDisableIpsServiceChain @ 0x1C00A19C0 (IppDisableIpsServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C0160D5C (IppRemoveIpsClientFromServiceChain.c)
 */

void __fastcall IppCleanupIpsServiceChain(_QWORD *a1)
{
  PEX_RUNDOWN_REF_CACHE_AWARE *v1; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = (PEX_RUNDOWN_REF_CACHE_AWARE *)a1[11];
  if ( v1 )
  {
    RtlAcquireWriteLock(*(_QWORD *)(*a1 + 120LL) + 17592LL, &LockHandle);
    IppDisableIpsServiceChain(v1);
    while ( *v1 != (PEX_RUNDOWN_REF_CACHE_AWARE)v1 )
      IppRemoveIpsClientFromServiceChain(v1, 0LL);
    a1[11] = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExFreeCacheAwareRundownProtection(v1[2]);
    ExFreePoolWithTag(v1, 0x70535049u);
  }
}
