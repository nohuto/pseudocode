/*
 * XREFs of USBPORT_UsbPowerWorker @ 0x1C0001C20
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_PowerUpPhase1 @ 0x1C0001C80 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_PowerUpPhase2 @ 0x1C0002F78 (USBPORT_PowerUpPhase2.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000D830 (USBPORT_Core_DecIoRequestCount.c)
 */

void __fastcall USBPORT_UsbPowerWorker(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( *((_DWORD *)Context + 20) )
    USBPORT_PowerUpPhase2(*((_QWORD *)Context + 1));
  else
    USBPORT_PowerUpPhase1(*((PDEVICE_OBJECT *)Context + 1), *((PIRP *)Context + 2));
  IoFreeWorkItem(*(PIO_WORKITEM *)Context);
  v3 = *((_QWORD *)Context + 1);
  LOBYTE(v4) = 1;
  Context[72] = 0;
  USBPORT_Core_DecIoRequestCount(v3, Context + 24, v4);
  ExFreePoolWithTag(Context, 0x70627375u);
}
