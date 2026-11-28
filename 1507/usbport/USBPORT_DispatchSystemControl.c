/*
 * XREFs of USBPORT_DispatchSystemControl @ 0x1C0020F54
 * Callers:
 *     USBPORT_Dispatch @ 0x1C001FCA0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_PassIrp @ 0x1C00083D0 (USBPORT_PassIrp.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000AA50 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C00371CC (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 */

__int64 __fastcall USBPORT_DispatchSystemControl(PDEVICE_OBJECT DeviceObject, PIRP Irp, __int64 a3)
{
  __int64 v6; // rcx
  unsigned __int32 v7; // esi
  __int64 v8; // r8
  int v10; // [rsp+50h] [rbp+8h] BYREF

  v7 = WmiSystemControl(
         (PWMILIB_CONTEXT)((char *)DeviceObject->DeviceExtension + 5384),
         DeviceObject,
         Irp,
         (PSYSCTL_IRP_DISPOSITION)&v10);
  if ( v10 )
  {
    if ( v10 == 1 )
      USBPORT_Core_IoCompleteIrp(v6, Irp, a3, Irp->IoStatus.Status, Irp->IoStatus.Information);
    else
      return (unsigned __int32)USBPORT_PassIrp((__int64)DeviceObject, 0LL, 0LL, 1, 1, 1, Irp, a3);
  }
  else
  {
    USBPORT_Core_UnlinkAndFreeIoRequest(a3, Irp, v8);
  }
  return v7;
}
