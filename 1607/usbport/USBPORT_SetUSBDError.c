/*
 * XREFs of USBPORT_SetUSBDError @ 0x1C0019320
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003C48 (USBPORT_CloneDevice.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C000B3DC (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000EA64 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_OpenEndpoint @ 0x1C000FB20 (USBPORT_OpenEndpoint.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C0010490 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_ProcessURB @ 0x1C0017870 (USBPORT_ProcessURB.c)
 *     USBPORT_SendCommand @ 0x1C0018D00 (USBPORT_SendCommand.c)
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x1C0019404 (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     USBPORT_SelectConfiguration @ 0x1C0019910 (USBPORT_SelectConfiguration.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0019CC4 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_IsochTransfer @ 0x1C0021550 (USBPORT_IsochTransfer.c)
 *     USBPORT_GetCurrentFrame @ 0x1C00224B0 (USBPORT_GetCurrentFrame.c)
 *     USBPORT_InvalidFunction @ 0x1C0039C70 (USBPORT_InvalidFunction.c)
 *     USBPORT_NotSupported @ 0x1C0039CE0 (USBPORT_NotSupported.c)
 *     USBPORT_SCT_GetStatus @ 0x1C0039FF0 (USBPORT_SCT_GetStatus.c)
 *     USBPORT_SyncClearStall @ 0x1C003A380 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipe @ 0x1C003A460 (USBPORT_SyncResetPipe.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003A5C0 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_SendCommandEx @ 0x1C003B830 (USBPORT_SendCommandEx.c)
 *     USBPORT_SelectInterface @ 0x1C003F340 (USBPORT_SelectInterface.c)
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
