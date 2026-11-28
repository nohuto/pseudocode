/*
 * XREFs of USBPORT_Core_FreeIoRequest @ 0x1C000C9FC
 * Callers:
 *     USBPORT_SystemPowerS0IrpCompletion @ 0x1C0001A18 (USBPORT_SystemPowerS0IrpCompletion.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0001B80 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORT_PowerUpPhase1 @ 0x1C0001D80 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x1C00024D4 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_PoRequestCompletionDx @ 0x1C00026F0 (USBPORT_PoRequestCompletionDx.c)
 *     USBPORT_FdoPowerIrp @ 0x1C0002B98 (USBPORT_FdoPowerIrp.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C000325C (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_FdoDevicePowerIrpCompletion @ 0x1C0004D00 (USBPORT_FdoDevicePowerIrpCompletion.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000BB90 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_FdoPnP @ 0x1C000C3D4 (USBPORT_FdoPnP.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000EA64 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000F540 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C001E2C0 (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x1C0020740 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_IoctlGetHubName @ 0x1C003587C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00382F0 (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_ProcessHcWakeIrp @ 0x1C0038804 (USBPORT_ProcessHcWakeIrp.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000CA20 (USBPORT_Core_DecIoRequestCount.c)
 */

__int64 __fastcall USBPORT_Core_FreeIoRequest(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
    return USBPORT_Core_DecIoRequestCount(*(_QWORD *)(a1 + 16), a1, 0LL);
  return result;
}
