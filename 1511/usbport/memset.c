/*
 * XREFs of memset @ 0x1C00222C0
 * Callers:
 *     USBPORT_QueuePowerWorker @ 0x1C0001E0C (USBPORT_QueuePowerWorker.c)
 *     USBPORT_TurnUsbControllerOn @ 0x1C0001EE8 (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_ResumeUsbController @ 0x1C00035E0 (USBPORT_ResumeUsbController.c)
 *     USBPORT_CloneDevice @ 0x1C0003BB8 (USBPORT_CloneDevice.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C0004760 (USBPORT_FreeBandwidthUSB20.c)
 *     MPx_InitializeHsbController @ 0x1C0005394 (MPx_InitializeHsbController.c)
 *     USB2LIB_InitController @ 0x1C0005464 (USB2LIB_InitController.c)
 *     USBPORT_InitializeTT @ 0x1C000564C (USBPORT_InitializeTT.c)
 *     MPx_InitializeHsbTt @ 0x1C00057D4 (MPx_InitializeHsbTt.c)
 *     USBPORT_ReferenceTt @ 0x1C0005A0C (USBPORT_ReferenceTt.c)
 *     USBPORT_LogAlloc @ 0x1C0005B78 (USBPORT_LogAlloc.c)
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C0005C00 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x1C000620C (USBPORT_GetPhysicalDeviceObjectName.c)
 *     USBPORT_InitStateVars @ 0x1C00062F0 (USBPORT_InitStateVars.c)
 *     USBPORTRTPM_InitializeRtpmSm @ 0x1C00066BC (USBPORTRTPM_InitializeRtpmSm.c)
 *     USBPORT_AllocateWorkItem @ 0x1C0006760 (USBPORT_AllocateWorkItem.c)
 *     USBPORT_GetResources @ 0x1C00067E4 (USBPORT_GetResources.c)
 *     USBPORT_QueryPciBusInterface @ 0x1C0006EF4 (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_QueryCapabilities @ 0x1C0006FF0 (USBPORT_QueryCapabilities.c)
 *     USBPORT_RuntimePMRegister @ 0x1C00073D8 (USBPORT_RuntimePMRegister.c)
 *     USBPORT_QueryD3ColdInterface @ 0x1C0007628 (USBPORT_QueryD3ColdInterface.c)
 *     USBPORT_StartDevice @ 0x1C00085E0 (USBPORT_StartDevice.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C0009120 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1C0009278 (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_FindCompanionControllers @ 0x1C0009974 (USBPORT_FindCompanionControllers.c)
 *     USB_MakeId @ 0x1C0009C54 (USB_MakeId.c)
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x1C0009DF0 (USBPORTSVC_RequestAsyncCallbackEx.c)
 *     USBPORT_RundownHostController @ 0x1C000AC9C (USBPORT_RundownHostController.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x1C000B540 (USBPORT_Core_AllocateAbortRequest.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C000B6E8 (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_iReferenceEndpoint @ 0x1C000CA68 (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C000CB30 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_PdoPnP @ 0x1C000D3F0 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000DBA4 (USBPORT_FdoPnP.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C000E0B0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000E2F8 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x1C000ECD0 (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_OpenEndpoint @ 0x1C000EFE0 (USBPORT_OpenEndpoint.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000FCD0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000FF00 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013910 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0014DD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_SendCommand @ 0x1C0016500 (USBPORT_SendCommand.c)
 *     USBPORT_InitializeDevice @ 0x1C0016ED0 (USBPORT_InitializeDevice.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001733C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_Dispatch @ 0x1C0017D80 (USBPORT_Dispatch.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x1C0018DC4 (USBPORT_InitializeConfigurationHandle.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C0018E80 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C00190A0 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C0019524 (USBPORT_AllocateControllerCommonBuffers.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C001968C (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_AllocateUsbAddress @ 0x1C0019ACC (USBPORT_AllocateUsbAddress.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0019BD0 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C001A064 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_GetBusContext @ 0x1C001A9A8 (USBPORT_GetBusContext.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001AF1C (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C001B410 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C001B8C0 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C001D8F0 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_InvalidateController @ 0x1C001DB00 (USBPORT_InvalidateController.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C001DDD0 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C001E420 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_InitBugCheck @ 0x1C001EB04 (USBPORT_InitBugCheck.c)
 *     USBPORT_InitLookasideLists @ 0x1C001EC38 (USBPORT_InitLookasideLists.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x1C001EF54 (USBPORT_RootHub_Endpoint1.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x1C001F0B8 (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_RegisterUSBPortDriver @ 0x1C001F6C0 (USBPORT_RegisterUSBPortDriver.c)
 *     USBPORT_WmiDriverEntry @ 0x1C001F948 (USBPORT_WmiDriverEntry.c)
 *     USBPORT_WmiRegisterLog @ 0x1C0020574 (USBPORT_WmiRegisterLog.c)
 *     USBPORT_IoctlGetTopologyAddress @ 0x1C0020834 (USBPORT_IoctlGetTopologyAddress.c)
 *     USBPORT_InitializeIsoTransfer @ 0x1C00214E8 (USBPORT_InitializeIsoTransfer.c)
 *     USBPORT_GetAcpiDeviceInfo @ 0x1C00324E4 (USBPORT_GetAcpiDeviceInfo.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x1C0032890 (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_StopDevice @ 0x1C0033060 (USBPORT_StopDevice.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C0034700 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0034830 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C0034A88 (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0034E90 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C0035F74 (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORTSVC_NotifyDoubleBuffer @ 0x1C00376C0 (USBPORTSVC_NotifyDoubleBuffer.c)
 *     USBPORT_AddCachedRegistryKey @ 0x1C0037D38 (USBPORT_AddCachedRegistryKey.c)
 *     USBPORT_ArmHcForWake @ 0x1C0038398 (USBPORT_ArmHcForWake.c)
 *     USBPORT_AllocateEndpointForwardProgressContext @ 0x1C003AD68 (USBPORT_AllocateEndpointForwardProgressContext.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003B1B4 (USBPORT_ClearTtBuffer.c)
 *     USBPORT_SendCommandEx @ 0x1C003BC00 (USBPORT_SendCommandEx.c)
 *     USBPORT_GetSymbolicName @ 0x1C003CF38 (USBPORT_GetSymbolicName.c)
 *     USBPORT_IoctlGetDumpPointers @ 0x1C003D134 (USBPORT_IoctlGetDumpPointers.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x1C003D3E4 (USBPORT_IoctlRecordRhFailure.c)
 *     USBPORT_LegacyGetUnicodeName @ 0x1C003D51C (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003D848 (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DD44 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetControllerKey @ 0x1C003E1F4 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetRootHubName @ 0x1C003E390 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x1C003F9EC (USBPORT_AllocateIrpWorkItem.c)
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C002237D + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
