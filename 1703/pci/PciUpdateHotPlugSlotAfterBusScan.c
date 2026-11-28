/*
 * XREFs of PciUpdateHotPlugSlotAfterBusScan @ 0x1C00078C4
 * Callers:
 *     PciProcessBus @ 0x1C003D02C (PciProcessBus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciUpdateHotPlugSlotAfterBusScan(__int64 a1)
{
  __int64 i; // rbx
  __int64 v3; // rcx
  __int64 j; // rbx
  __int64 v5; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 96) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a1 + 104); i; i = *(_QWORD *)(i + 88) )
    {
      v3 = *(_QWORD *)(i + 144);
      if ( v3 && (*(_DWORD *)(i + 1432) & 0x100LL) == 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 32), &LockHandle);
        v7 = *(_QWORD *)(i + 144);
        if ( *(_QWORD *)(v7 + 24) == i )
          *(_QWORD *)(v7 + 24) = 0LL;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
    for ( j = *(_QWORD *)(a1 + 104); j; j = *(_QWORD *)(j + 88) )
    {
      v5 = *(_QWORD *)(j + 144);
      if ( v5 && (*(_DWORD *)(j + 1432) & 0x100LL) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 32), &LockHandle);
        v8 = *(_QWORD *)(j + 144);
        if ( !*(_QWORD *)(v8 + 24) )
          *(_QWORD *)(v8 + 24) = j;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
    KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
