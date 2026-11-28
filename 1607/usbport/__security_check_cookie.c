/*
 * XREFs of __security_check_cookie @ 0x1C00225B0
 * Callers:
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C0001830 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C00028C4 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_FdoDevicePowerState @ 0x1C0002D28 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_GetGlobalHacks @ 0x1C00067F4 (USBPORT_GetGlobalHacks.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1C0006AD8 (USBPORT_IsEnumeratorEqual.c)
 *     MPf_GetHcCapabilities @ 0x1C0006E68 (MPf_GetHcCapabilities.c)
 *     USBPORT_RuntimePMRegister @ 0x1C0007044 (USBPORT_RuntimePMRegister.c)
 *     USBPORT_StartDevice @ 0x1C0008174 (USBPORT_StartDevice.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1C0009B20 (USBPORT_EtwWriteHcDeviceData4.c)
 *     USB_MakeId @ 0x1C0009E80 (USB_MakeId.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C000A370 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_EtwWriteHcData1 @ 0x1C000A7F0 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C000B7C8 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_PdoPnP @ 0x1C000BC20 (USBPORT_PdoPnP.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x1C000DF10 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000E560 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1C000ECFC (USBPORT_SetDevH_IdleReadyState.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000F540 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C0010240 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0010CB0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C0011380 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C00115E0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C00122A0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0012850 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0013450 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0014EB0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C00158A0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ControlTransfer @ 0x1C00172D0 (USBPORT_ControlTransfer.c)
 *     USBPORT_ProcessURB @ 0x1C0017870 (USBPORT_ProcessURB.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C0018C70 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C0019390 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_SelectConfiguration @ 0x1C0019910 (USBPORT_SelectConfiguration.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C001A7F8 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001B968 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C001BE60 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_IsrDpc @ 0x1C001C850 (USBPORT_IsrDpc.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C001D710 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C001DF40 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_Initialize @ 0x1C001EEC4 (USBPORT_Initialize.c)
 *     USBPORT_Xdpc_InsertQueueDpc @ 0x1C001F77C (USBPORT_Xdpc_InsertQueueDpc.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x1C0020410 (USBPORTSVC_InvalidateRootHub.c)
 *     USBPORT_EtwWriteHcData5 @ 0x1C0020E00 (USBPORT_EtwWriteHcData5.c)
 *     __GSHandlerCheckCommon @ 0x1C0022600 (__GSHandlerCheckCommon.c)
 *     USBPORT_HcReset @ 0x1C00328F0 (USBPORT_HcReset.c)
 *     USBPORT_IsCompanionController @ 0x1C0032B40 (USBPORT_IsCompanionController.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C0033140 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C0034340 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0034470 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C00346C8 (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0034AD0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_HardResetRootPdo @ 0x1C0038BD0 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C0038D30 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C0038E4C (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BF64 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteDmaExecutionTime @ 0x1C003C02C (USBPORT_EtwWriteDmaExecutionTime.c)
 *     USBPORT_EtwWriteHcData2 @ 0x1C003C1E8 (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003C2AC (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcDevice @ 0x1C003C380 (USBPORT_EtwWriteHcDevice.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003C430 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x1C003C520 (USBPORT_EtwWriteHcDeviceEndpointData6.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003D974 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetControllerInfo_0 @ 0x1C003DD60 (USBPORT_UserGetControllerInfo_0.c)
 *     USBPORT_UserSendOnePacket @ 0x1C003E7B4 (USBPORT_UserSendOnePacket.c)
 *     USBPORT_ValidateRootPortApi @ 0x1C003ED8C (USBPORT_ValidateRootPortApi.c)
 *     USBPORTRTPM_RequestDx @ 0x1C003FEDC (USBPORTRTPM_RequestDx.c)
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
