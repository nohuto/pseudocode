/*
 * XREFs of USBPORT_FreeWorkItem @ 0x1C001E770
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C000BC40 (USBPORT_FdoPnP.c)
 *     USBPORT_PnPAddDevice @ 0x1C0019C70 (USBPORT_PnPAddDevice.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x1C003F8DC (USBPORT_AllocateIrpWorkItem.c)
 *     USBPORT_ProcessIrpWorkItem @ 0x1C003FBE0 (USBPORT_ProcessIrpWorkItem.c)
 *     USBPORT_RuntimePMContextFree @ 0x1C00403BC (USBPORT_RuntimePMContextFree.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_FreeWorkItem(struct _IO_WORKITEM *a1)
{
  IoUninitializeWorkItem(a1);
  ExFreePoolWithTag(a1, 0x70627375u);
}
