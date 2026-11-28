/*
 * XREFs of WfpAcquireSmallReadLock @ 0x1C001560C
 * Callers:
 *     WfpIpv4InterfaceChangeCallback @ 0x1C0015570 (WfpIpv4InterfaceChangeCallback.c)
 *     WfpQueryForSingleProfile @ 0x1C01B3CF0 (WfpQueryForSingleProfile.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01B3E80 (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireSmallReadLock(__int64 a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // di
  __int64 v3; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  *(_BYTE *)(a2 + 24) = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01F1CB8);
  if ( !KeTestSpinLock(&gWfpNexthopIfMapLock) )
  {
    _InterlockedDecrement(&dword_1C01F1CB8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&gWfpNexthopIfMapLock, &LockHandle);
    _InterlockedIncrement(&dword_1C01F1CB8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v3 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v3 = 4;
    }
  }
}
