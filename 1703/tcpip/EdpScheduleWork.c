/*
 * XREFs of EdpScheduleWork @ 0x1C019E5F8
 * Callers:
 *     EdpScheduleAuditWorkItem @ 0x1C019E460 (EdpScheduleAuditWorkItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EdpScheduleWork(_DEVICE_OBJECT *a1)
{
  unsigned int v1; // ebx
  struct _IO_WORKITEM *WorkItem; // rax

  v1 = 0;
  if ( a1 )
  {
    WorkItem = IoAllocateWorkItem(a1);
    if ( WorkItem )
      IoQueueWorkItemEx(WorkItem, (PIO_WORKITEM_ROUTINE_EX)EdpAuditNetworkAppEvtCallBack, DelayedWorkQueue, 0LL);
    else
      return 8;
  }
  else
  {
    return 87;
  }
  return v1;
}
