/*
 * XREFs of USBPORT_MiniportStatus_TO_NtStatus @ 0x1C0016EA4
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0004F10 (USBPORTBUSIF_ResumeRootHub.c)
 *     MPx_InitializeHsbController @ 0x1C0005394 (MPx_InitializeHsbController.c)
 *     MPx_InitializeHsbTt @ 0x1C00057D4 (MPx_InitializeHsbTt.c)
 *     USBPORT_StartDevice @ 0x1C00085E0 (USBPORT_StartDevice.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C000B6E8 (MPx_InitializeHsbEndpoint.c)
 *     MPf_SetWakeOnConnect @ 0x1C001922C (MPf_SetWakeOnConnect.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0016EBC (USBPORT_MiniportStatus_TO_USBDStatus.c)
 */

__int64 __fastcall USBPORT_MiniportStatus_TO_NtStatus(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = USBPORT_MiniportStatus_TO_USBDStatus(a1, a2);
  return USBPORT_SetUSBDError(0LL, v2);
}
