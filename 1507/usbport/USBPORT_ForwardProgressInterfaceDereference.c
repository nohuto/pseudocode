/*
 * XREFs of USBPORT_ForwardProgressInterfaceDereference @ 0x1C00348E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_ForwardProgressInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 12);
}
