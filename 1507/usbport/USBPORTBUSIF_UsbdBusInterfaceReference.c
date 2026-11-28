/*
 * XREFs of USBPORTBUSIF_UsbdBusInterfaceReference @ 0x1C00344B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORTBUSIF_UsbdBusInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 2);
}
