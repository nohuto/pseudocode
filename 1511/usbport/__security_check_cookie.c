/*
 * XREFs of __security_check_cookie @ 0x1C0021E80
 * Callers:
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C0002834 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_FdoDevicePowerState @ 0x1C0002C98 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_GetGlobalHacks @ 0x1C0006B80 (USBPORT_GetGlobalHacks.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1C0006E64 (USBPORT_IsEnumeratorEqual.c)
 *     MPf_GetHcCapabilities @ 0x1C00071F8 (MPf_GetHcCapabilities.c)
 *     USBPORT_RuntimePMRegister @ 0x1C00073D8 (USBPORT_RuntimePMRegister.c)
 *     USBPORT_StartDevice @ 0x1C00085E0 (USBPORT_StartDevice.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1C00093E8 (USBPORT_EtwWriteHcDeviceData4.c)
 *     USB_MakeId @ 0x1C0009C54 (USB_MakeId.c)
 *     USBPORT_EtwWriteHcData1 @ 0x1C000A418 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C000B7B4 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x1C000C0C0 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_Xdpc_InsertQueueDpc @ 0x1C000C864 (USBPORT_Xdpc_InsertQueueDpc.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000D28C (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_PdoPnP @ 0x1C000D3F0 (USBPORT_PdoPnP.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1C000E1D0 (USBPORT_SetDevH_IdleReadyState.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000EA10 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000F704 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000FF00 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_ControlTransfer @ 0x1C0010B90 (USBPORT_ControlTransfer.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C0011230 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0011EF0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0014DD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C0016B90 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData4 @ 0x1C0016DA8 (USBPORT_EtwWriteHcDeviceEndpointData4.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C0016E20 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPORT_SelectConfiguration @ 0x1C00179C0 (USBPORT_SelectConfiguration.c)
 *     USBPORT_ProcessURB @ 0x1C0018240 (USBPORT_ProcessURB.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C0019288 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001AF1C (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C001B410 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_IsrDpc @ 0x1C001C190 (USBPORT_IsrDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C001C760 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C001C9C0 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C001CE60 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C001D0C0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C001D320 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C001D8F0 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C001E570 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_Initialize @ 0x1C001E934 (USBPORT_Initialize.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x1C001FBA0 (USBPORTSVC_InvalidateRootHub.c)
 *     USBPORT_EtwWriteHcData5 @ 0x1C0020930 (USBPORT_EtwWriteHcData5.c)
 *     __GSHandlerCheckCommon @ 0x1C0021EE0 (__GSHandlerCheckCommon.c)
 *     USBPORT_HcReset @ 0x1C0032C9C (USBPORT_HcReset.c)
 *     USBPORT_IsCompanionController @ 0x1C0032EF0 (USBPORT_IsCompanionController.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C00334F0 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C0034700 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0034830 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C0034A88 (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0034E90 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_HardResetRootPdo @ 0x1C0038FA0 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C0039100 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C003921C (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003C334 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteDmaExecutionTime @ 0x1C003C3FC (USBPORT_EtwWriteDmaExecutionTime.c)
 *     USBPORT_EtwWriteHcData2 @ 0x1C003C5B8 (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003C67C (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcDevice @ 0x1C003C750 (USBPORT_EtwWriteHcDevice.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003C800 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x1C003C8F0 (USBPORT_EtwWriteHcDeviceEndpointData6.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DD44 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetControllerInfo_0 @ 0x1C003E130 (USBPORT_UserGetControllerInfo_0.c)
 *     USBPORT_UserSendOnePacket @ 0x1C003EB84 (USBPORT_UserSendOnePacket.c)
 *     USBPORT_ValidateRootPortApi @ 0x1C003F158 (USBPORT_ValidateRootPortApi.c)
 *     USBPORTRTPM_RequestDx @ 0x1C004029C (USBPORTRTPM_RequestDx.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C004F000 (USBPORT_MakeHcdDeviceName.c)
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
