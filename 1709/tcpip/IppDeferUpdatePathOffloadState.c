/*
 * XREFs of IppDeferUpdatePathOffloadState @ 0x1C0003924
 * Callers:
 *     IppSetNextHopInPathUnderLock @ 0x1C00041DC (IppSetNextHopInPathUnderLock.c)
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 *     IppUpdatePathMtu @ 0x1C016BDE8 (IppUpdatePathMtu.c)
 * Callees:
 *     IppMarkPathDirty @ 0x1C0003954 (IppMarkPathDirty.c)
 *     IppReferencePath @ 0x1C0011288 (IppReferencePath.c)
 */

void __fastcall IppDeferUpdatePathOffloadState(struct _IO_WORKITEM *a1)
{
  struct _IO_WORKITEM **PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v4; // rcx

  if ( (IppMarkPathDirty() & 7) == 2 )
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
        PoolWithTag[1] = a1;
        IoQueueWorkItem(v4, IppUpdatePathOffloadStateWorker, DelayedWorkQueue, PoolWithTag);
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
}
