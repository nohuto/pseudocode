/*
 * XREFs of WfpRefOrderEntry @ 0x1C013DD50
 * Callers:
 *     WfpAssociatePacketQueueContextToNbl @ 0x1C013D16C (WfpAssociatePacketQueueContextToNbl.c)
 *     WfpPacketQueueEventNotifyFn @ 0x1C013D6A0 (WfpPacketQueueEventNotifyFn.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00AC23C (WfpAcquireSpinLock.c)
 */

void __fastcall WfpRefOrderEntry(__int64 a1)
{
  _DWORD *v2; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  WfpAcquireSpinLock(&qword_1C01E2358, &LockHandle);
  ++*(_DWORD *)(a1 + 40);
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
      *v2 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
