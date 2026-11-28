/*
 * XREFs of USBPORT_SetUSBDError @ 0x1C0016B20
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003BB8 (USBPORT_CloneDevice.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C000B2F8 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000D030 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_OpenEndpoint @ 0x1C000EFE0 (USBPORT_OpenEndpoint.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000F954 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_SendCommand @ 0x1C0016500 (USBPORT_SendCommand.c)
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x1C0016EA4 (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001733C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_SelectConfiguration @ 0x1C00179C0 (USBPORT_SelectConfiguration.c)
 *     USBPORT_ProcessURB @ 0x1C0018240 (USBPORT_ProcessURB.c)
 *     USBPORT_IsochTransfer @ 0x1C0020E70 (USBPORT_IsochTransfer.c)
 *     USBPORT_GetCurrentFrame @ 0x1C0021D80 (USBPORT_GetCurrentFrame.c)
 *     USBPORT_InvalidFunction @ 0x1C003A040 (USBPORT_InvalidFunction.c)
 *     USBPORT_NotSupported @ 0x1C003A0B0 (USBPORT_NotSupported.c)
 *     USBPORT_SCT_GetStatus @ 0x1C003A3C0 (USBPORT_SCT_GetStatus.c)
 *     USBPORT_SyncClearStall @ 0x1C003A750 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipe @ 0x1C003A830 (USBPORT_SyncResetPipe.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003A990 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_SendCommandEx @ 0x1C003BC00 (USBPORT_SendCommandEx.c)
 *     USBPORT_SelectInterface @ 0x1C003F700 (USBPORT_SelectInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_SetUSBDError(__int64 a1, int a2)
{
  if ( a1 )
    *(_DWORD *)(a1 + 4) = a2;
  switch ( a2 )
  {
    case -2147483136:
    case -2147482880:
    case -2147482112:
    case -1073739264:
      return 3221225485LL;
    case -1073738240:
      return 3221225659LL;
    case -1073737728:
      return 3221225626LL;
    case -1073713152:
      return 3221225629LL;
    case -1073676288:
      return 3221225760LL;
  }
  return a2 != 0 ? 0xC0000001 : 0;
}
