/*
 * XREFs of USBPORT_XdpcEnableAll @ 0x1C000A8D0
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00085E0 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_Xdpc_Enable @ 0x1C000AA30 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_XdpcEnableAll(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  USBPORT_Xdpc_Enable(a1, v1 + 2544);
  USBPORT_Xdpc_Enable(a1, v1 + 3000);
  USBPORT_Xdpc_Enable(a1, v1 + 3456);
  return USBPORT_Xdpc_Enable(a1, v1 + 3912);
}
