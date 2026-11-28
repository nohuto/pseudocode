/*
 * XREFs of USBPORT_FdoInternalDeviceControlIrp @ 0x1C003CB24
 * Callers:
 *     USBPORT_Dispatch @ 0x1C001FCA0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000AA50 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_FdoInternalDeviceControlIrp(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v5; // rcx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  USBPORT_Core_IoCompleteIrp(v5, a2, a3, -1073741808, 0LL);
  return 3221225488LL;
}
