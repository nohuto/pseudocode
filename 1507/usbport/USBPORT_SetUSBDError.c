/*
 * XREFs of USBPORT_SetUSBDError @ 0x1C000B340
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003A48 (USBPORT_CloneDevice.c)
 *     USBPORT_SelectConfiguration @ 0x1C0007910 (USBPORT_SelectConfiguration.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0007E6C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x1C000897C (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000A044 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000AB30 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_SendCommand @ 0x1C000AD10 (USBPORT_SendCommand.c)
 *     USBPORT_OpenEndpoint @ 0x1C000CC00 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C00154AC (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_ProcessURB @ 0x1C0020160 (USBPORT_ProcessURB.c)
 *     USBPORT_GetCurrentFrame @ 0x1C0039540 (USBPORT_GetCurrentFrame.c)
 *     USBPORT_InvalidFunction @ 0x1C0039760 (USBPORT_InvalidFunction.c)
 *     USBPORT_IsochTransfer @ 0x1C00397D0 (USBPORT_IsochTransfer.c)
 *     USBPORT_NotSupported @ 0x1C0039E40 (USBPORT_NotSupported.c)
 *     USBPORT_SCT_GetStatus @ 0x1C003A150 (USBPORT_SCT_GetStatus.c)
 *     USBPORT_SyncClearStall @ 0x1C003A4E0 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipe @ 0x1C003A5C0 (USBPORT_SyncResetPipe.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003A720 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_SendCommandEx @ 0x1C003B990 (USBPORT_SendCommandEx.c)
 *     USBPORT_SelectInterface @ 0x1C003F5F0 (USBPORT_SelectInterface.c)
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
