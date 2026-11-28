/*
 * XREFs of USBPORT_HubBusInterfaceDereference @ 0x1C0034900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_HubBusInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 5);
}
