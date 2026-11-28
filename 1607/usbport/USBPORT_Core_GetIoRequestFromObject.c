/*
 * XREFs of USBPORT_Core_GetIoRequestFromObject @ 0x1C000CB90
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
 *     <none>
 */

__int64 *__fastcall USBPORT_Core_GetIoRequestFromObject(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 *v4; // rbx
  KIRQL v5; // dl
  __int64 *v6; // rax
  __int64 v7; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = 0LL;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
  v6 = *(__int64 **)(v2 + 528);
  if ( v6 == (__int64 *)(v2 + 528) )
  {
LABEL_8:
    if ( *(_DWORD *)(v2 + 544) )
      v4 = (__int64 *)(v2 + 552);
  }
  else
  {
    while ( 1 )
    {
      v7 = v6[4];
      v4 = v6;
      if ( v7 == a2 )
      {
        if ( v7 )
          break;
      }
      v6 = (__int64 *)*v6;
      v4 = 0LL;
      if ( v6 == (__int64 *)(v2 + 528) )
        goto LABEL_8;
    }
    v6[4] = 0LL;
    *((_BYTE *)v6 + 49) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v5);
  return v4;
}
