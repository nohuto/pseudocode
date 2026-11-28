/*
 * XREFs of IppDeferUpdatePathOffloadState @ 0x1C015BD40
 * Callers:
 *     IppSetNextHopInPathUnderLock @ 0x1C0028B50 (IppSetNextHopInPathUnderLock.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IppUpdatePathMtu @ 0x1C01566D4 (IppUpdatePathMtu.c)
 * Callees:
 *     IppReferencePath @ 0x1C0098F6C (IppReferencePath.c)
 *     IppMarkPathDirty @ 0x1C015C1B4 (IppMarkPathDirty.c)
 */

void __fastcall IppDeferUpdatePathOffloadState(__int64 a1)
{
  struct _IO_WORKITEM **PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v4; // rcx

  if ( (IppMarkPathDirty(a1) & 7) == 2 )
  {
    PoolWithTag = (struct _IO_WORKITEM **)ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x69777049u);
    if ( PoolWithTag )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      *PoolWithTag = WorkItem;
      if ( WorkItem )
      {
        IppReferencePath(a1);
        v4 = *PoolWithTag;
        PoolWithTag[1] = (struct _IO_WORKITEM *)a1;
        IoQueueWorkItem(v4, IppUpdatePathOffloadStateWorker, DelayedWorkQueue, PoolWithTag);
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
}
