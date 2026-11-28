/*
 * XREFs of USBPORT_DispatchSystemControl @ 0x1C00207B4
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0017D80 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C0004CD8 (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_PassIrp @ 0x1C000A340 (USBPORT_PassIrp.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000CF24 (USBPORT_Core_IoCompleteIrp.c)
 */

__int64 __fastcall USBPORT_DispatchSystemControl(PDEVICE_OBJECT DeviceObject, PIRP Irp, __int64 a3)
{
  __int64 v6; // rcx
  unsigned __int32 v7; // esi
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v7 = WmiSystemControl(
         (PWMILIB_CONTEXT)((char *)DeviceObject->DeviceExtension + 5384),
         DeviceObject,
         Irp,
         (PSYSCTL_IRP_DISPOSITION)&v9);
  if ( v9 )
  {
    if ( v9 == 1 )
      USBPORT_Core_IoCompleteIrp(v6, Irp, a3, Irp->IoStatus.Status, Irp->IoStatus.Information);
    else
      return (unsigned __int32)USBPORT_PassIrp((__int64)DeviceObject, 0LL, 0LL, 1, 1, 1, Irp, a3);
  }
  else
  {
    USBPORT_Core_UnlinkAndFreeIoRequest(a3, (__int64)Irp);
  }
  return v7;
}
