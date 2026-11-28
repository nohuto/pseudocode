/*
 * XREFs of USBPORT_IsLinked @ 0x1C0037358
 * Callers:
 *     USBPORT_Xdpc_iSetState @ 0x1C000A35C (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0010190 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1C0036420 (USBPORT_AxCsqRemoveIrp.c)
 * Callees:
 *     <none>
 */

bool __fastcall USBPORT_IsLinked(_QWORD *a1)
{
  bool result; // al

  result = 0;
  if ( *a1 )
    return a1[1] != 0LL;
  return result;
}
