/*
 * XREFs of USBPORT_iSetGlobalEndpointState @ 0x1C0020CB8
 * Callers:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C000AAF8 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C00108E0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013D00 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C001D710 (USBPORTSVC_CompleteTransfer.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013D00 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_iSetGlobalEndpointState(__int64 a1, _DWORD *a2, int a3)
{
  return USBPORT_iSetGlobalEndpointStateTx(a1, a2, a3, 0LL, 0LL, 0LL);
}
