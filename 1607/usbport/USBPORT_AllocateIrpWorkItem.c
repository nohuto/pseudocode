/*
 * XREFs of USBPORT_AllocateIrpWorkItem @ 0x1C003F62C
 * Callers:
 *     USBPORT_DeferIrpProcessing @ 0x1C003F6B0 (USBPORT_DeferIrpProcessing.c)
 *     USBPORT_InitializeEmergencyWorkerThread @ 0x1C003F7BC (USBPORT_InitializeEmergencyWorkerThread.c)
 * Callees:
 *     USBPORT_AllocateWorkItem @ 0x1C00062F0 (USBPORT_AllocateWorkItem.c)
 *     USBPORT_FreeWorkItem @ 0x1C001FA20 (USBPORT_FreeWorkItem.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

_BYTE *USBPORT_AllocateIrpWorkItem()
{
  _BYTE *v0; // rbx
  _BYTE *PoolWithTag; // rax
  _BYTE *v2; // rdi
  struct _IO_WORKITEM *WorkItem; // rax
  struct _IO_WORKITEM *v4; // rdi

  v0 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x20uLL, 0x70627375u);
  v2 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x20uLL);
    v0 = v2;
  }
  WorkItem = USBPORT_AllocateWorkItem(0LL, 1);
  v4 = WorkItem;
  if ( v0 )
  {
    if ( WorkItem )
    {
      *(_QWORD *)v0 = WorkItem;
      v0[24] = 0;
      return v0;
    }
    ExFreePoolWithTag(v0, 0x70627375u);
    v0 = 0LL;
  }
  if ( v4 )
    USBPORT_FreeWorkItem(v4);
  return v0;
}
