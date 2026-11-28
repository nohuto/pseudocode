/*
 * XREFs of USBPORT_HubSelectiveSuspendInterfaceReference @ 0x1C0035870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_HubSelectiveSuspendInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 9);
}
