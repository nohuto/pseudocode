/*
 * XREFs of IppCleanupIpsServiceChain @ 0x1C00021BC
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0001680 (IpFlcDeleteInterface.c)
 *     IppInitializeIpsServiceChain @ 0x1C00142C8 (IppInitializeIpsServiceChain.c)
 *     IppCreateInterface @ 0x1C00165FC (IppCreateInterface.c)
 * Callees:
 *     IppDisableIpsServiceChain @ 0x1C00143E0 (IppDisableIpsServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C017D640 (IppRemoveIpsClientFromServiceChain.c)
 */

void __fastcall IppCleanupIpsServiceChain(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1[11];
  if ( v1 )
  {
    v2 = *(_QWORD *)(*a1 + 40LL);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 17544), &LockHandle);
    while ( *(_DWORD *)(v2 + 17552) )
      ;
    IppDisableIpsServiceChain(v1);
    while ( *(_QWORD *)v1 != v1 )
      IppRemoveIpsClientFromServiceChain(v1, 0LL);
    *(_BYTE *)(v1 + 41) = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
