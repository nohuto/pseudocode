/*
 * XREFs of USBPORT_MiniportStatus_TO_NtStatus @ 0x1C0019404
 * Callers:
 *     MPx_InitializeHsbController @ 0x1C0004F30 (MPx_InitializeHsbController.c)
 *     MPx_InitializeHsbTt @ 0x1C0005364 (MPx_InitializeHsbTt.c)
 *     USBPORT_StartDevice @ 0x1C0008174 (USBPORT_StartDevice.c)
 *     MPf_SetWakeOnConnect @ 0x1C001A79C (MPf_SetWakeOnConnect.c)
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C001C310 (USBPORTBUSIF_ResumeRootHub.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C001EBCC (MPx_InitializeHsbEndpoint.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C001941C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 */

__int64 __fastcall USBPORT_MiniportStatus_TO_NtStatus(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = USBPORT_MiniportStatus_TO_USBDStatus(a1, a2);
  return USBPORT_SetUSBDError(0LL, v2);
}
