/*
 * XREFs of USBPORT_DeferIrpProcessing @ 0x1C003F960
 * Callers:
 *     USBPORT_QueuePowerWorker @ 0x1C0001D9C (USBPORT_QueuePowerWorker.c)
 * Callees:
 *     USBPORT_QueueWorkItem @ 0x1C001D970 (USBPORT_QueueWorkItem.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x1C003F8DC (USBPORT_AllocateIrpWorkItem.c)
 */

void __fastcall USBPORT_DeferIrpProcessing(_LIST_ENTRY *Object, _LIST_ENTRY *a2, _QWORD *a3)
{
  _LIST_ENTRY *Context; // rbx
  KIRQL v7; // dl
  __int64 **v8; // rax
  struct _IO_WORKITEM *Flink; // rdx

  *(_BYTE *)(a3[23] + 3LL) |= 1u;
  ObfReferenceObject(Object);
  Context = (_LIST_ENTRY *)USBPORT_AllocateIrpWorkItem();
  if ( Context )
    goto LABEL_8;
  v7 = KeAcquireSpinLockRaiseToDpc(&DeferredIrpsSpinLock);
  if ( EmergencyWorkItemInUse
    || (Context = (_LIST_ENTRY *)EmergencyWorkItem, EmergencyWorkItemInUse = 1, !EmergencyWorkItem) )
  {
    a3[15] = Object;
    a3[16] = a2;
    a3[22] = a3 + 21;
    a3[21] = a3 + 21;
    v8 = (__int64 **)qword_1C0049628;
    a3[21] = &DeferredIrps;
    a3[22] = v8;
    if ( *v8 != &DeferredIrps )
      __fastfail(3u);
    *v8 = a3 + 21;
    qword_1C0049628 = (__int64)(a3 + 21);
  }
  KeReleaseSpinLock(&DeferredIrpsSpinLock, v7);
  if ( Context )
  {
LABEL_8:
    IoInitializeWorkItem(Object, (PIO_WORKITEM)Context->Flink);
    Flink = (struct _IO_WORKITEM *)Context->Flink;
    Context->Blink = a2;
    Context[1].Flink = (_LIST_ENTRY *)a3;
    USBPORT_QueueWorkItem(Object, Flink, USBPORT_ProcessIrpWorkItem, DelayedWorkQueue, Context, 1);
  }
}
