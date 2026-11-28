/*
 * XREFs of USBPORT_HubBusInterfaceReference @ 0x1C0035C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_HubBusInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 4);
}
