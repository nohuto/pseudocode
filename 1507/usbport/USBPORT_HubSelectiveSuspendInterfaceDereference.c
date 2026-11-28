/*
 * XREFs of USBPORT_HubSelectiveSuspendInterfaceDereference @ 0x1C0034920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_HubSelectiveSuspendInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 10);
}
