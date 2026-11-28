/*
 * XREFs of USBPORT_FreeWorkItem @ 0x1C001FA20
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1C00058D0 (USBPORT_PnPAddDevice.c)
 *     USBPORT_FdoPnP @ 0x1C000C3D4 (USBPORT_FdoPnP.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x1C003F62C (USBPORT_AllocateIrpWorkItem.c)
 *     USBPORT_ProcessIrpWorkItem @ 0x1C003F930 (USBPORT_ProcessIrpWorkItem.c)
 *     USBPORT_RuntimePMContextFree @ 0x1C004010C (USBPORT_RuntimePMContextFree.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_FreeWorkItem(struct _IO_WORKITEM *a1)
{
  IoUninitializeWorkItem(a1);
  ExFreePoolWithTag(a1, 0x70627375u);
}
