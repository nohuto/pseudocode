/*
 * XREFs of __security_check_cookie @ 0x1C0021390
 * Callers:
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C0001830 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C00027C4 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C00050D0 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C00055C4 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C0006404 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_SelectConfiguration @ 0x1C0007910 (USBPORT_SelectConfiguration.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C000905C (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000A1B0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x1C000A400 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C000AC90 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000B3B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_PdoPnP @ 0x1C000B480 (USBPORT_PdoPnP.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1C000C2D0 (USBPORT_SetDevH_IdleReadyState.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C8D0 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000D324 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_SimulateInterruptDpcHighRes @ 0x1C000D760 (USBPORT_SimulateInterruptDpcHighRes.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DA40 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_ControlTransfer @ 0x1C000E6D0 (USBPORT_ControlTransfer.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000ED70 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FA30 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012970 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_Xdpc_InsertQueueDpc @ 0x1C0014C04 (USBPORT_Xdpc_InsertQueueDpc.c)
 *     USBPORT_EtwWriteHcData1 @ 0x1C0015F38 (USBPORT_EtwWriteHcData1.c)
 *     USB_MakeId @ 0x1C00165CC (USB_MakeId.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1C001677C (USBPORT_EtwWriteHcDeviceData4.c)
 *     USBPORT_StartDevice @ 0x1C00168C4 (USBPORT_StartDevice.c)
 *     USBPORT_RuntimePMRegister @ 0x1C0018398 (USBPORT_RuntimePMRegister.c)
 *     MPf_GetHcCapabilities @ 0x1C0018804 (MPf_GetHcCapabilities.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1C0018BCC (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_GetGlobalHacks @ 0x1C0018E10 (USBPORT_GetGlobalHacks.c)
 *     USBPORT_IsrDpc @ 0x1C001B1F0 (USBPORT_IsrDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C001B7E0 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C001BA40 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C001BE30 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C001C090 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C001C2F0 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C001D7D0 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_Initialize @ 0x1C001DC74 (USBPORT_Initialize.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x1C001F070 (USBPORTSVC_InvalidateRootHub.c)
 *     USBPORT_EtwWriteHcData5 @ 0x1C001F94C (USBPORT_EtwWriteHcData5.c)
 *     USBPORT_ProcessURB @ 0x1C0020160 (USBPORT_ProcessURB.c)
 *     __GSHandlerCheckCommon @ 0x1C00213F0 (__GSHandlerCheckCommon.c)
 *     USBPORT_HcReset @ 0x1C003199C (USBPORT_HcReset.c)
 *     USBPORT_IsCompanionController @ 0x1C0031BF0 (USBPORT_IsCompanionController.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C00321F0 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C0033400 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0033530 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C0033788 (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0033B90 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_HardResetRootPdo @ 0x1C00385D0 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C0038730 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C003884C (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003C0C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteDmaExecutionTime @ 0x1C003C18C (USBPORT_EtwWriteDmaExecutionTime.c)
 *     USBPORT_EtwWriteHcData2 @ 0x1C003C348 (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003C40C (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcDevice @ 0x1C003C4E0 (USBPORT_EtwWriteHcDevice.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003C590 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x1C003C680 (USBPORT_EtwWriteHcDeviceEndpointData6.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DAD4 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetControllerInfo_0 @ 0x1C003DEC0 (USBPORT_UserGetControllerInfo_0.c)
 *     USBPORT_UserSendOnePacket @ 0x1C003E914 (USBPORT_UserSendOnePacket.c)
 *     USBPORT_ValidateRootPortApi @ 0x1C003EEE8 (USBPORT_ValidateRootPortApi.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C003F110 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORTRTPM_RequestDx @ 0x1C004018C (USBPORTRTPM_RequestDx.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C0050000 (USBPORT_MakeHcdDeviceName.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
