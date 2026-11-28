/*
 * XREFs of memset @ 0x1C00217C0
 * Callers:
 *     USBPORT_QueuePowerWorker @ 0x1C0001D9C (USBPORT_QueuePowerWorker.c)
 *     USBPORT_TurnUsbControllerOn @ 0x1C0001E78 (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_ResumeUsbController @ 0x1C0003470 (USBPORT_ResumeUsbController.c)
 *     USBPORT_CloneDevice @ 0x1C0003A48 (USBPORT_CloneDevice.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C00045F0 (USBPORT_FreeBandwidthUSB20.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C00050D0 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C00055C4 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C0005D10 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0005E6C (USBPORT_NeoCreateDevice.c)
 *     USBPORT_AllocateUsbAddress @ 0x1C0006300 (USBPORT_AllocateUsbAddress.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x1C00071C0 (USBPORT_InitializeConfigurationHandle.c)
 *     USBPORT_GetBusContext @ 0x1C0007278 (USBPORT_GetBusContext.c)
 *     USBPORT_FindCompanionControllers @ 0x1C000764C (USBPORT_FindCompanionControllers.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C00077A8 (USBPORT_AllocateControllerCommonBuffers.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0007E6C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeDevice @ 0x1C00085A0 (USBPORT_InitializeDevice.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x1C0008DE8 (USBPORT_Core_AllocateAbortRequest.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C0008F90 (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C0009150 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x1C0009310 (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C0009D94 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_SendCommand @ 0x1C000AD10 (USBPORT_SendCommand.c)
 *     USBPORT_PdoPnP @ 0x1C000B480 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000BC40 (USBPORT_FdoPnP.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C000C1B0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C3F8 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_OpenEndpoint @ 0x1C000CC00 (USBPORT_OpenEndpoint.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000D830 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DA40 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114B0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_iReferenceEndpoint @ 0x1C0014F4C (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_RundownHostController @ 0x1C001561C (USBPORT_RundownHostController.c)
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x1C0016100 (USBPORTSVC_RequestAsyncCallbackEx.c)
 *     USB_MakeId @ 0x1C00165CC (USB_MakeId.c)
 *     USBPORT_StartDevice @ 0x1C00168C4 (USBPORT_StartDevice.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C00173D0 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1C0017528 (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_RuntimePMRegister @ 0x1C0018398 (USBPORT_RuntimePMRegister.c)
 *     USBPORT_QueryD3ColdInterface @ 0x1C00185E8 (USBPORT_QueryD3ColdInterface.c)
 *     USBPORT_QueryCapabilities @ 0x1C00189C0 (USBPORT_QueryCapabilities.c)
 *     USBPORT_QueryPciBusInterface @ 0x1C0018AD0 (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_GetResources @ 0x1C0019038 (USBPORT_GetResources.c)
 *     USBPORT_InitStateVars @ 0x1C00192DC (USBPORT_InitStateVars.c)
 *     USBPORTRTPM_InitializeRtpmSm @ 0x1C00196A8 (USBPORTRTPM_InitializeRtpmSm.c)
 *     USBPORT_AllocateWorkItem @ 0x1C0019750 (USBPORT_AllocateWorkItem.c)
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x1C00197D4 (USBPORT_GetPhysicalDeviceObjectName.c)
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C0019B30 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_LogAlloc @ 0x1C0019EC4 (USBPORT_LogAlloc.c)
 *     MPx_InitializeHsbController @ 0x1C0019F4C (MPx_InitializeHsbController.c)
 *     USB2LIB_InitController @ 0x1C001A01C (USB2LIB_InitController.c)
 *     USBPORT_InitializeTT @ 0x1C001A1FC (USBPORT_InitializeTT.c)
 *     MPx_InitializeHsbTt @ 0x1C001A384 (MPx_InitializeHsbTt.c)
 *     USBPORT_ReferenceTt @ 0x1C001A5BC (USBPORT_ReferenceTt.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C001A930 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_InvalidateController @ 0x1C001C990 (USBPORT_InvalidateController.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C001CC60 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C001D220 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C001D440 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C001D680 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_InitBugCheck @ 0x1C001DE44 (USBPORT_InitBugCheck.c)
 *     USBPORT_InitLookasideLists @ 0x1C001DF78 (USBPORT_InitLookasideLists.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x1C001E294 (USBPORT_RootHub_Endpoint1.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x1C001E3F8 (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_RegisterUSBPortDriver @ 0x1C001EB80 (USBPORT_RegisterUSBPortDriver.c)
 *     USBPORT_WmiDriverEntry @ 0x1C001EE08 (USBPORT_WmiDriverEntry.c)
 *     USBPORT_WmiRegisterLog @ 0x1C001F8AC (USBPORT_WmiRegisterLog.c)
 *     USBPORT_Dispatch @ 0x1C001FCA0 (USBPORT_Dispatch.c)
 *     USBPORT_IoctlGetTopologyAddress @ 0x1C0020E74 (USBPORT_IoctlGetTopologyAddress.c)
 *     USBPORT_GetAcpiDeviceInfo @ 0x1C00311E4 (USBPORT_GetAcpiDeviceInfo.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x1C0031590 (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_StopDevice @ 0x1C0031D60 (USBPORT_StopDevice.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C0033400 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0033530 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C0033788 (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0033B90 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C0034C74 (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_InitializeIsoTransfer @ 0x1C00357F8 (USBPORT_InitializeIsoTransfer.c)
 *     USBPORTSVC_NotifyDoubleBuffer @ 0x1C0036CD0 (USBPORTSVC_NotifyDoubleBuffer.c)
 *     USBPORT_AddCachedRegistryKey @ 0x1C0037368 (USBPORT_AddCachedRegistryKey.c)
 *     USBPORT_ArmHcForWake @ 0x1C00379C8 (USBPORT_ArmHcForWake.c)
 *     USBPORT_AllocateEndpointForwardProgressContext @ 0x1C003AAF8 (USBPORT_AllocateEndpointForwardProgressContext.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003AF44 (USBPORT_ClearTtBuffer.c)
 *     USBPORT_SendCommandEx @ 0x1C003B990 (USBPORT_SendCommandEx.c)
 *     USBPORT_GetSymbolicName @ 0x1C003CCC8 (USBPORT_GetSymbolicName.c)
 *     USBPORT_IoctlGetDumpPointers @ 0x1C003CEC4 (USBPORT_IoctlGetDumpPointers.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x1C003D174 (USBPORT_IoctlRecordRhFailure.c)
 *     USBPORT_LegacyGetUnicodeName @ 0x1C003D2AC (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003D5D8 (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DAD4 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetControllerKey @ 0x1C003DF84 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetRootHubName @ 0x1C003E120 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x1C003F8DC (USBPORT_AllocateIrpWorkItem.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C0050000 (USBPORT_MakeHcdDeviceName.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  size_t v4; // r9
  size_t i; // r8
  unsigned int v6; // ecx
  _QWORD *v7; // rcx
  size_t v8; // r10
  size_t j; // r8

  result = a1;
  if ( Size < 8 )
  {
mset20:
    for ( i = Size & 7; i; --i )
      *((char *)a1 + i - 1) = Val;
    return result;
  }
  *(_QWORD *)&Val = 0x101010101010101LL * (unsigned __int8)Val;
  if ( Size < 0x47 )
  {
    v4 = Size & 0x78;
    a1 = (char *)a1 + (Size & 0xFFFFFFFFFFFFFFF8uLL);
    do
    {
      *(_QWORD *)((char *)result + v4 - 8) = *(_QWORD *)&Val;
      v4 -= 8LL;
    }
    while ( v4 );
    goto mset20;
  }
  v6 = -(int)a1 & 7;
  if ( v6 )
  {
    Size -= v6;
    *(_QWORD *)result = *(_QWORD *)&Val;
  }
  v7 = (char *)result + v6;
  v8 = Size >> 6;
  if ( ((Size >> 3) & 7) != 0 )
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C002187D + 4 * (8 - ((Size >> 3) & 7)) + 2))(
                     &v7[((Size >> 3) & 7) - 8],
                     *(_QWORD *)&Val);
  do
  {
    *v7 = *(_QWORD *)&Val;
    v7[1] = *(_QWORD *)&Val;
    v7[2] = *(_QWORD *)&Val;
    v7[3] = *(_QWORD *)&Val;
    v7[4] = *(_QWORD *)&Val;
    v7[5] = *(_QWORD *)&Val;
    v7[6] = *(_QWORD *)&Val;
    v7[7] = *(_QWORD *)&Val;
    v7 += 8;
    --v8;
  }
  while ( v8 );
  for ( j = Size & 7; j; --j )
    *((_BYTE *)v7 + j - 1) = Val;
  return result;
}
