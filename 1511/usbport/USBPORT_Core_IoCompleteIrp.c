/*
 * XREFs of USBPORT_Core_IoCompleteIrp @ 0x1C000CF24
 * Callers:
 *     USBPORT_PdoDevicePowerIrp @ 0x1C00022A0 (USBPORT_PdoDevicePowerIrp.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x1C0002F90 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_PdoPnP @ 0x1C000D3F0 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000DBA4 (USBPORT_FdoPnP.c)
 *     USBPORT_Dispatch @ 0x1C0017D80 (USBPORT_Dispatch.c)
 *     USBPORT_ProcessURB @ 0x1C0018240 (USBPORT_ProcessURB.c)
 *     USBPORT_PdoPowerIrp @ 0x1C0018BD8 (USBPORT_PdoPowerIrp.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x1C0020090 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_DispatchSystemControl @ 0x1C00207B4 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_PdoDeviceControlIrp @ 0x1C0020DD8 (USBPORT_PdoDeviceControlIrp.c)
 *     USBPORT_IoctlGetHubName @ 0x1C0035C3C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00386C0 (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003CC24 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_FdoInternalDeviceControlIrp @ 0x1C003CD94 (USBPORT_FdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000D310 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000FCB0 (USBPORT_Core_FreeIoRequest.c)
 */

void __fastcall USBPORT_Core_IoCompleteIrp(__int64 a1, _IRP *a2, __int64 a3, int a4, unsigned __int64 a5)
{
  a2->IoStatus.Information = a5;
  a2->IoStatus.Status = a4;
  if ( a3 )
  {
    USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(a3 + 16), a2);
    USBPORT_Core_FreeIoRequest(a3);
  }
  IofCompleteRequest(a2, 0);
}
