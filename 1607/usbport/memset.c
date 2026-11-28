/*
 * XREFs of memset @ 0x1C00229C0
 * Callers:
 *     USBPORT_QueuePowerWorker @ 0x1C0001E9C (USBPORT_QueuePowerWorker.c)
 *     USBPORT_TurnUsbControllerOn @ 0x1C0001F74 (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_ResumeUsbController @ 0x1C000366C (USBPORT_ResumeUsbController.c)
 *     USBPORT_CloneDevice @ 0x1C0003C48 (USBPORT_CloneDevice.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C00047F0 (USBPORT_FreeBandwidthUSB20.c)
 *     MPx_InitializeHsbController @ 0x1C0004F30 (MPx_InitializeHsbController.c)
 *     USB2LIB_InitController @ 0x1C0005000 (USB2LIB_InitController.c)
 *     USBPORT_InitializeTT @ 0x1C00051DC (USBPORT_InitializeTT.c)
 *     MPx_InitializeHsbTt @ 0x1C0005364 (MPx_InitializeHsbTt.c)
 *     USBPORT_ReferenceTt @ 0x1C000559C (USBPORT_ReferenceTt.c)
 *     USBPORT_LogAlloc @ 0x1C0005708 (USBPORT_LogAlloc.c)
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C0005790 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x1C0005D9C (USBPORT_GetPhysicalDeviceObjectName.c)
 *     USBPORT_InitStateVars @ 0x1C0005E7C (USBPORT_InitStateVars.c)
 *     USBPORTRTPM_InitializeRtpmSm @ 0x1C0006248 (USBPORTRTPM_InitializeRtpmSm.c)
 *     USBPORT_AllocateWorkItem @ 0x1C00062F0 (USBPORT_AllocateWorkItem.c)
 *     USBPORT_GetResources @ 0x1C0006458 (USBPORT_GetResources.c)
 *     USBPORT_QueryPciBusInterface @ 0x1C0006B68 (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_QueryCapabilities @ 0x1C0006C60 (USBPORT_QueryCapabilities.c)
 *     USBPORT_RuntimePMRegister @ 0x1C0007044 (USBPORT_RuntimePMRegister.c)
 *     USBPORT_QueryD3ColdInterface @ 0x1C0007294 (USBPORT_QueryD3ColdInterface.c)
 *     USBPORT_FindCompanionControllers @ 0x1C0007744 (USBPORT_FindCompanionControllers.c)
 *     USBPORT_StartDevice @ 0x1C0008174 (USBPORT_StartDevice.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C0008CB0 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1C0008E08 (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_GetBusContext @ 0x1C0009820 (USBPORT_GetBusContext.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C0009B94 (USBPORT_AllocateControllerCommonBuffers.c)
 *     USB_MakeId @ 0x1C0009E80 (USB_MakeId.c)
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x1C000A010 (USBPORTSVC_RequestAsyncCallbackEx.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x1C000B624 (USBPORT_Core_AllocateAbortRequest.c)
 *     USBPORT_RundownHostController @ 0x1C000B838 (USBPORT_RundownHostController.c)
 *     USBPORT_PdoPnP @ 0x1C000BC20 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000C3D4 (USBPORT_FdoPnP.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C000C8E0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000CA20 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_iReferenceEndpoint @ 0x1C000D1F4 (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C000D2C0 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C000D5E4 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000EE24 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x1C000F800 (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_OpenEndpoint @ 0x1C000FB20 (USBPORT_OpenEndpoint.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0010CB0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013D00 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Dispatch @ 0x1C00173B0 (USBPORT_Dispatch.c)
 *     USBPORT_SendCommand @ 0x1C0018D00 (USBPORT_SendCommand.c)
 *     USBPORT_InitializeDevice @ 0x1C0019430 (USBPORT_InitializeDevice.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0019CC4 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x1C001A338 (USBPORT_InitializeConfigurationHandle.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C001A3F0 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C001A610 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_AllocateUsbAddress @ 0x1C001AC54 (USBPORT_AllocateUsbAddress.c)
 *     USBPORT_NeoCreateDevice @ 0x1C001AD58 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C001B1EC (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001B968 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C001BE60 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C001CCF0 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C001DF40 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_InvalidateController @ 0x1C001E150 (USBPORT_InvalidateController.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C001E440 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C001EA90 (USBPORT_ReferenceAllEndpoints.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C001EBCC (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_InitBugCheck @ 0x1C001F080 (USBPORT_InitBugCheck.c)
 *     USBPORT_InitLookasideLists @ 0x1C001F1B4 (USBPORT_InitLookasideLists.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x1C001F4D4 (USBPORT_RootHub_Endpoint1.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x1C001F638 (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_RegisterUSBPortDriver @ 0x1C001FF80 (USBPORT_RegisterUSBPortDriver.c)
 *     USBPORT_WmiDriverEntry @ 0x1C0020208 (USBPORT_WmiDriverEntry.c)
 *     USBPORT_WmiRegisterLog @ 0x1C0020C18 (USBPORT_WmiRegisterLog.c)
 *     USBPORT_IoctlGetTopologyAddress @ 0x1C0021004 (USBPORT_IoctlGetTopologyAddress.c)
 *     USBPORT_InitializeIsoTransfer @ 0x1C0021BD8 (USBPORT_InitializeIsoTransfer.c)
 *     USBPORT_GetAcpiDeviceInfo @ 0x1C0032134 (USBPORT_GetAcpiDeviceInfo.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x1C00324E0 (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_StopDevice @ 0x1C0032CB0 (USBPORT_StopDevice.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C0034340 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0034470 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C00346C8 (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0034AD0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C0035BB4 (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORTSVC_NotifyDoubleBuffer @ 0x1C00372F0 (USBPORTSVC_NotifyDoubleBuffer.c)
 *     USBPORT_AddCachedRegistryKey @ 0x1C0037964 (USBPORT_AddCachedRegistryKey.c)
 *     USBPORT_ArmHcForWake @ 0x1C0037FC8 (USBPORT_ArmHcForWake.c)
 *     USBPORT_AllocateEndpointForwardProgressContext @ 0x1C003A998 (USBPORT_AllocateEndpointForwardProgressContext.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003ADE0 (USBPORT_ClearTtBuffer.c)
 *     USBPORT_SendCommandEx @ 0x1C003B830 (USBPORT_SendCommandEx.c)
 *     USBPORT_GetSymbolicName @ 0x1C003CB68 (USBPORT_GetSymbolicName.c)
 *     USBPORT_IoctlGetDumpPointers @ 0x1C003CD64 (USBPORT_IoctlGetDumpPointers.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x1C003D010 (USBPORT_IoctlRecordRhFailure.c)
 *     USBPORT_LegacyGetUnicodeName @ 0x1C003D148 (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003D474 (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003D974 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetControllerKey @ 0x1C003DE24 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetRootHubName @ 0x1C003DFC0 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x1C003F62C (USBPORT_AllocateIrpWorkItem.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C004F000 (USBPORT_MakeHcdDeviceName.c)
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C0022A7D + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
