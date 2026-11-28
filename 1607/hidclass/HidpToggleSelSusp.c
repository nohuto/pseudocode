/*
 * XREFs of HidpToggleSelSusp @ 0x1C000CDA4
 * Callers:
 *     HidpSetWmiDataBlock @ 0x1C0026980 (HidpSetWmiDataBlock.c)
 *     HidpSetWmiDataItem @ 0x1C0026A30 (HidpSetWmiDataItem.c)
 * Callees:
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C0013D3C (HidFdoUpdateIdleEnabledInWmi.c)
 *     HidpToggleSelSuspWorker @ 0x1C0026AF0 (HidpToggleSelSuspWorker.c)
 */

__int64 __fastcall HidpToggleSelSusp(PDEVICE_OBJECT *a1, char a2)
{
  struct _IO_WORKITEM *WorkItem; // rax

  if ( (unsigned __int8)HidFdoUpdateIdleEnabledInWmi() != a2 )
  {
    WorkItem = IoAllocateWorkItem(*a1);
    if ( WorkItem )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(WorkItem, HidpToggleSelSuspWorker, DelayedWorkQueue, WorkItem);
      else
        HidpToggleSelSuspWorker(*a1, WorkItem);
    }
  }
  return 0LL;
}
