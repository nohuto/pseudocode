/*
 * XREFs of USBPORT_ForwardProgressInterfaceReference @ 0x1C0035830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_ForwardProgressInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 11);
}
