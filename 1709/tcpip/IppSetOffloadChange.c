/*
 * XREFs of IppSetOffloadChange @ 0x1C0167AE4
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C0008E00 (IpFlcUpdateInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IppSetOffloadChange(__int64 a1)
{
  _QWORD *PoolWithTag; // rbx
  struct _IO_WORKITEM *WorkItem; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x676E7049u);
  if ( PoolWithTag )
  {
    WorkItem = IoAllocateWorkItem(IppDeviceObject);
    if ( WorkItem )
    {
      *PoolWithTag = WorkItem;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 144), 1u);
      PoolWithTag[1] = a1;
      IoQueueWorkItem(WorkItem, IppSetOffloadEncapsulationWorker, DelayedWorkQueue, PoolWithTag);
    }
    else
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
}
