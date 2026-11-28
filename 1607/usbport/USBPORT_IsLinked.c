/*
 * XREFs of USBPORT_IsLinked @ 0x1C0037954
 * Callers:
 *     USBPORT_Xdpc_iSetState @ 0x1C000E70C (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0012500 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1C0036A70 (USBPORT_AxCsqRemoveIrp.c)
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
