/*
 * XREFs of USBPORT_MiniportStatus_TO_NtStatus @ 0x1C000897C
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0004B90 (USBPORTBUSIF_ResumeRootHub.c)
 *     MPf_SetWakeOnConnect @ 0x1C00069BC (MPf_SetWakeOnConnect.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C0008F90 (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_StartDevice @ 0x1C00168C4 (USBPORT_StartDevice.c)
 *     MPx_InitializeHsbController @ 0x1C0019F4C (MPx_InitializeHsbController.c)
 *     MPx_InitializeHsbTt @ 0x1C001A384 (MPx_InitializeHsbTt.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0008968 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 */

__int64 __fastcall USBPORT_MiniportStatus_TO_NtStatus(int a1)
{
  USBPORT_MiniportStatus_TO_USBDStatus(a1);
  return USBPORT_SetUSBDError(0LL);
}
