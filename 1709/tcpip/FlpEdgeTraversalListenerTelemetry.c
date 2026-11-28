/*
 * XREFs of FlpEdgeTraversalListenerTelemetry @ 0x1C01A7460
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x1C009BD30 (FlpEdgeTraversalCalloutClassify.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpEdgeTraversalListenerTelemetry(int a1, char a2)
{
  int v3; // r8d
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v6; // rbx
  _DEVICE_OBJECT *v7; // rcx
  struct _IO_WORKITEM *WorkItem; // rax

  v3 = dword_1C01FABFC++;
  if ( v3 <= 99 )
  {
    PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                    (POOL_TYPE)512,
                                                    0x10uLL,
                                                    0x676E6C46u,
                                                    LowPoolPriority);
    v6 = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      v7 = FlpDeviceObject;
      *((_DWORD *)PoolWithTagPriority + 2) = a1;
      *((_BYTE *)PoolWithTagPriority + 12) = a2;
      WorkItem = IoAllocateWorkItem(v7);
      if ( WorkItem )
      {
        *v6 = WorkItem;
        IoQueueWorkItem(WorkItem, FlpEdgeTraversalListenerTelemetryAtPassive, DelayedWorkQueue, v6);
      }
      else
      {
        ExFreePoolWithTag(v6, 0);
      }
    }
  }
}
