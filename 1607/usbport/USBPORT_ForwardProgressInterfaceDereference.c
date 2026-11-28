/*
 * XREFs of USBPORT_ForwardProgressInterfaceDereference @ 0x1C0035820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_ForwardProgressInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 12);
}
