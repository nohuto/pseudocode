/*
 * XREFs of USBPORTBUSIF_UsbdBusInterfaceDereference @ 0x1C0020E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORTBUSIF_UsbdBusInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 3);
}
