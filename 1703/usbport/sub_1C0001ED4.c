/*
 * XREFs of sub_1C0001ED4 @ 0x1C0001ED4
 * Callers:
 *     CompletionFunction @ 0x1C0001BB0 (CompletionFunction.c)
 *     sub_1C0001DB0 @ 0x1C0001DB0 (sub_1C0001DB0.c)
 * Callees:
 *     sub_1C00177A0 @ 0x1C00177A0 (sub_1C00177A0.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0040F90 @ 0x1C0040F90 (sub_1C0040F90.c)
 */

__int64 __fastcall sub_1C0001ED4(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM *a2, int a3)
{
  unsigned int v3; // ebx
  PIO_WORKITEM *PoolWithTag; // rax
  PIO_WORKITEM *v8; // rdi
  PIO_WORKITEM WorkItem; // rax

  v3 = 0;
  if ( !a3 && *(_DWORD *)(*((_QWORD *)DeviceObject + 8) + 6072LL) )
  {
    sub_1C0040F90(DeviceObject);
  }
  else
  {
    PoolWithTag = (PIO_WORKITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x70627375u);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C0023700(PoolWithTag, 0LL, 88LL);
      WorkItem = IoAllocateWorkItem(DeviceObject);
      *v8 = WorkItem;
      if ( WorkItem )
      {
        v8[1] = DeviceObject;
        v8[2] = a2;
        *((_DWORD *)v8 + 20) = a3;
        sub_1C00177A0((_DWORD)DeviceObject, (_DWORD)v8 + 24, (_DWORD)v8, 1467445104, 0);
        IoQueueWorkItem(*v8, (PIO_WORKITEM_ROUTINE)WorkerRoutine, DelayedWorkQueue, v8);
      }
      else
      {
        v3 = -1073741670;
        ExFreePoolWithTag(v8, 0x70627375u);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v3;
}
