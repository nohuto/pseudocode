/*
 * XREFs of PciQueueHotPlugEvent @ 0x1C0001744
 * Callers:
 *     PciProcessHotPlugCommand @ 0x1C0001E5C (PciProcessHotPlugCommand.c)
 *     PciHotPlugSlotTimer @ 0x1C0008D50 (PciHotPlugSlotTimer.c)
 *     PciProcessSlotInterrupts @ 0x1C00156CC (PciProcessSlotInterrupts.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C004BDD4 (PciHandleHotPlugDriverRemoval.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciQueueHotPlugEvent(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 0x42696350u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  *((_DWORD *)PoolWithTag + 4) = a2;
  PoolWithTag[3] = a3;
  PoolWithTag[4] = a4;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 56), &LockHandle);
  v10 = *(_QWORD **)(a1 + 48);
  if ( *v10 != a1 + 40 )
    __fastfail(3u);
  v9[1] = v10;
  *v9 = a1 + 40;
  *v10 = v9;
  *(_QWORD *)(a1 + 48) = v9;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
