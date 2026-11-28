/*
 * XREFs of IppInspectQueryRealNextHopInterface @ 0x1C006FCAC
 * Callers:
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A1410 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015C680 (IppInspectQueryRealNextHopInterfaceInternal.c)
 */

__int64 __fastcall IppInspectQueryRealNextHopInterface(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  _QWORD *PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v8; // r10
  WORK_QUEUE_TYPE v10; // r11d
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  if ( a4 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x676E7049u);
    if ( !PoolWithTag )
      return 3221225473LL;
    WorkItem = IoAllocateWorkItem(IppDeviceObject);
    v8 = WorkItem;
    if ( !WorkItem )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      return 3221225473LL;
    }
    PoolWithTag[2] = a1;
    v10 = DelayedWorkQueue;
    PoolWithTag[3] = 0LL;
    PoolWithTag[4] = a4;
    *PoolWithTag = WorkItem;
    PoolWithTag[1] = 0LL;
    if ( a1 )
    {
      if ( *(_DWORD *)a1 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1LL);
      }
      else if ( *(_DWORD *)a1 == 1701736521 )
      {
        _InterlockedAdd((volatile signed __int32 *)(a1 + 4), 1u);
      }
    }
    IoQueueWorkItem(v8, IppInspectQueryRealNextHopInterfaceWorker, v10, PoolWithTag);
    return 259LL;
  }
  else
  {
    v11 = 0LL;
    return IppInspectQueryRealNextHopInterfaceInternal(a1, 0, a3, (unsigned int)&v11, KeGetCurrentIrql() < 2u);
  }
}
