/*
 * XREFs of USBPORT_MiniDumpInterfaceDereference @ 0x1C0034A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_MiniDumpInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 8);
}
