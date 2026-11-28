/*
 * XREFs of PciHandleHotPlugCommandFailure @ 0x1C001668C
 * Callers:
 *     PciProcessControllerActionQueue @ 0x1C0007EF0 (PciProcessControllerActionQueue.c)
 * Callees:
 *     memset @ 0x1C000ACC0 (memset.c)
 */

void __fastcall PciHandleHotPlugCommandFailure(__int64 a1)
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v3; // rbx
  int v4; // eax
  __int64 v5; // rax
  _QWORD *v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 32) != 2 )
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 0x42696350u);
    v3 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x28uLL);
      v4 = *(_DWORD *)(a1 + 32);
      if ( v4 )
      {
        if ( v4 == 1 )
          v3[4] = 14;
      }
      else
      {
        v3[4] = 15;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 56LL), &LockHandle);
      v5 = *(_QWORD *)(a1 + 24) + 40LL;
      v6 = *(_QWORD **)(*(_QWORD *)(a1 + 24) + 48LL);
      if ( *v6 != v5 )
        __fastfail(3u);
      *((_QWORD *)v3 + 1) = v6;
      *(_QWORD *)v3 = v5;
      *v6 = v3;
      *(_QWORD *)(v5 + 8) = v3;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
