/*
 * XREFs of USBPORT_Core_FreeIoRequest @ 0x1C000FCB0
 * Callers:
 *     USBPORT_SystemPowerS0IrpCompletion @ 0x1C0001988 (USBPORT_SystemPowerS0IrpCompletion.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0001AF0 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORT_PowerUpPhase1 @ 0x1C0001CF0 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x1C0002444 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_PoRequestCompletionDx @ 0x1C0002660 (USBPORT_PoRequestCompletionDx.c)
 *     USBPORT_FdoPowerIrp @ 0x1C0002B08 (USBPORT_FdoPowerIrp.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C00031D0 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_FdoDevicePowerIrpCompletion @ 0x1C0004C70 (USBPORT_FdoDevicePowerIrpCompletion.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C0004CD8 (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000CF24 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000D030 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_FdoPnP @ 0x1C000DBA4 (USBPORT_FdoPnP.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000EA10 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x1C0020090 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_IoctlGetHubName @ 0x1C0035C3C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00386C0 (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_ProcessHcWakeIrp @ 0x1C0038BD4 (USBPORT_ProcessHcWakeIrp.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000FCD0 (USBPORT_Core_DecIoRequestCount.c)
 */

__int64 __fastcall USBPORT_Core_FreeIoRequest(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
    return USBPORT_Core_DecIoRequestCount(*(_QWORD *)(a1 + 16), a1, 0LL);
  return result;
}
