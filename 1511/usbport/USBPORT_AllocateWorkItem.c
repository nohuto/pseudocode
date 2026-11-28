/*
 * XREFs of USBPORT_AllocateWorkItem @ 0x1C0006760
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1C0005D40 (USBPORT_PnPAddDevice.c)
 *     USBPORTRTPM_InitializeRtpmSm @ 0x1C00066BC (USBPORTRTPM_InitializeRtpmSm.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x1C003F9EC (USBPORT_AllocateIrpWorkItem.c)
 * Callees:
 *     memset @ 0x1C00222C0 (memset.c)
 */

struct _IO_WORKITEM *__fastcall USBPORT_AllocateWorkItem(PVOID IoObject, char a2)
{
  struct _IO_WORKITEM *v3; // rdi
  ULONG v4; // eax
  ULONG v5; // ebp
  struct _IO_WORKITEM *PoolWithTag; // rax
  struct _IO_WORKITEM *v7; // rbx

  v3 = 0LL;
  v4 = (a2 != 0 ? 0x28 : 0) + IoSizeofWorkItem();
  if ( v4 )
  {
    v5 = v4;
    PoolWithTag = (struct _IO_WORKITEM *)ExAllocatePoolWithTag(NonPagedPoolNx, v4, 0x70627375u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v5);
      v3 = v7;
      if ( IoObject )
        IoInitializeWorkItem(IoObject, v7);
    }
  }
  return v3;
}
