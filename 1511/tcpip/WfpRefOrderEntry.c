/*
 * XREFs of WfpRefOrderEntry @ 0x1C0137064
 * Callers:
 *     WfpAssociatePacketQueueContextToNbl @ 0x1C013657C (WfpAssociatePacketQueueContextToNbl.c)
 *     WfpPacketQueueEventNotifyFn @ 0x1C01369C0 (WfpPacketQueueEventNotifyFn.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00AAF94 (WfpAcquireSpinLock.c)
 */

void __fastcall WfpRefOrderEntry(__int64 a1)
{
  __int64 v2; // rcx
  struct _KLOCK_QUEUE_HANDLE v3; // [rsp+20h] [rbp-28h] BYREF

  WfpAcquireSpinLock(&qword_1C01BC058, &v3);
  ++*(_DWORD *)(a1 + 40);
  WfpReleaseSmallWriteLock(v2, &v3);
}
