/*
 * XREFs of WfpRefOrderEntry @ 0x1C013F314
 * Callers:
 *     WfpAssociatePacketQueueContextToNbl @ 0x1C013E810 (WfpAssociatePacketQueueContextToNbl.c)
 *     WfpPacketQueueEventNotifyFn @ 0x1C013EC50 (WfpPacketQueueEventNotifyFn.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C0083A68 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00957B4 (WfpAcquireSpinLock.c)
 */

void __fastcall WfpRefOrderEntry(__int64 a1)
{
  __int64 v2; // rcx
  struct _KLOCK_QUEUE_HANDLE v3; // [rsp+20h] [rbp-28h] BYREF

  WfpAcquireSpinLock(&qword_1C01CD2D8, &v3);
  ++*(_DWORD *)(a1 + 40);
  WfpReleaseSmallWriteLock(v2, &v3);
}
