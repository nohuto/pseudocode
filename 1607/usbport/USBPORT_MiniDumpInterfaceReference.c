/*
 * XREFs of USBPORT_MiniDumpInterfaceReference @ 0x1C0035980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_MiniDumpInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 7);
}
