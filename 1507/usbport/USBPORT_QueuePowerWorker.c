/*
 * XREFs of USBPORT_QueuePowerWorker @ 0x1C0001D9C
 * Callers:
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0001A80 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORT_PowerUpPhase1 @ 0x1C0001C80 (USBPORT_PowerUpPhase1.c)
 * Callees:
 *     USBPORT_Core_IncIoRequestCount @ 0x1C0015A84 (USBPORT_Core_IncIoRequestCount.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_DeferIrpProcessing @ 0x1C003F960 (USBPORT_DeferIrpProcessing.c)
 */

__int64 __fastcall USBPORT_QueuePowerWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM *a2, int a3)
{
  unsigned int v3; // ebx
  PIO_WORKITEM *PoolWithTag; // rax
  PIO_WORKITEM *v8; // rdi
  PIO_WORKITEM WorkItem; // rax

  v3 = 0;
  if ( !a3 && *((_DWORD *)DeviceObject->DeviceExtension + 1518) )
  {
    USBPORT_DeferIrpProcessing(DeviceObject);
  }
  else
  {
    PoolWithTag = (PIO_WORKITEM *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x58uLL, 0x70627375u);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x58uLL);
      WorkItem = IoAllocateWorkItem(DeviceObject);
      *v8 = WorkItem;
      if ( WorkItem )
      {
        v8[1] = (PIO_WORKITEM)DeviceObject;
        v8[2] = a2;
        *((_DWORD *)v8 + 20) = a3;
        USBPORT_Core_IncIoRequestCount((_DWORD)DeviceObject, (_DWORD)v8 + 24, (_DWORD)v8, 1467445104, 0);
        IoQueueWorkItem(*v8, (PIO_WORKITEM_ROUTINE)USBPORT_UsbPowerWorker, DelayedWorkQueue, v8);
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
