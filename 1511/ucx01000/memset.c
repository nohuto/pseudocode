/*
 * XREFs of memset @ 0x1C001A9C0
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00010B0 (McGenControlCallbackV2.c)
 *     DriverEntry @ 0x1C00017C0 (DriverEntry.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002A84 (RootHub_StaticPdoSetup.c)
 *     RootHub_AddUsbDeviceContext @ 0x1C0003560 (RootHub_AddUsbDeviceContext.c)
 *     RootHub_AddEndpoint @ 0x1C0003788 (RootHub_AddEndpoint.c)
 *     _UcxRootHubCreate @ 0x1C0003C10 (_UcxRootHubCreate.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C00042F0 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0004650 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C00055A0 (RootHub_Pdo_EvtPrepareHardware.c)
 *     RootHub_EvtHubParentQueryInterfaceRequest @ 0x1C0005B80 (RootHub_EvtHubParentQueryInterfaceRequest.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0005F24 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_EvtUSBDInterfaceV1Request @ 0x1C0006250 (RootHub_EvtUSBDInterfaceV1Request.c)
 *     UsbDevice_Create @ 0x1C00072C0 (UsbDevice_Create.c)
 *     _UcxUsbDeviceCreate @ 0x1C0007C60 (_UcxUsbDeviceCreate.c)
 *     UsbDevice_ResetFromHub @ 0x1C0008F04 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C00090A8 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C00095EC (UsbDevice_DisableFromHub.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C0009A38 (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_EvtRemoteWakeRequestCancel @ 0x1C0009E30 (UsbDevice_EvtRemoteWakeRequestCancel.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000A140 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A350 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000ADC0 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     DefaultEndpoint_Create @ 0x1C000B460 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000B620 (Endpoint_Create.c)
 *     _UcxEndpointCreate @ 0x1C000BBA0 (_UcxEndpointCreate.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C000D118 (UcxControllerGetDeviceCapabilities.c)
 *     _UcxControllerCreate @ 0x1C000D2E0 (_UcxControllerCreate.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000E3F0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C000EB60 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     Controller_ForwardProgressWorkItemAllocate @ 0x1C000F8D0 (Controller_ForwardProgressWorkItemAllocate.c)
 *     StateMachineEngine_Init @ 0x1C001281C (StateMachineEngine_Init.c)
 *     StaticStreams_Create @ 0x1C0013F78 (StaticStreams_Create.c)
 *     _UcxStaticStreamsCreate @ 0x1C0014390 (_UcxStaticStreamsCreate.c)
 *     USBPORTStyle_UserGetControllerKey @ 0x1C0014D90 (USBPORTStyle_UserGetControllerKey.c)
 *     USBPORTStyle_GetSymbolicName @ 0x1C0014E50 (USBPORTStyle_GetSymbolicName.c)
 *     USBPORTStyle_UserGetRootHubName @ 0x1C0015088 (USBPORTStyle_UserGetRootHubName.c)
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C00151CC (USBPORTStyle_LegacyGetUnicodeName.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C00153E0 (USBPORTStyle_UsbFdoUserIoctl.c)
 *     Xrb_Allocate @ 0x1C0015AA0 (Xrb_Allocate.c)
 *     Xrb_IsochAllocate @ 0x1C0015DA0 (Xrb_IsochAllocate.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C0016120 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C0016550 (Xrb_SelectInterfaceAllocateAndBuild.c)
 *     Etw_EnableCallback @ 0x1C00175C0 (Etw_EnableCallback.c)
 *     Etw_UcxDeviceTreeRundown @ 0x1C00179F8 (Etw_UcxDeviceTreeRundown.c)
 *     Wmi_Create @ 0x1C0019344 (Wmi_Create.c)
 *     Wmi_WdfEvtWmiInstanceQueryInstance @ 0x1C0019440 (Wmi_WdfEvtWmiInstanceQueryInstance.c)
 *     UsbSleepStudy_RegisterPdo @ 0x1C001982C (UsbSleepStudy_RegisterPdo.c)
 *     UsbSleepStudy_GetDeviceStringProperty @ 0x1C0019ECC (UsbSleepStudy_GetDeviceStringProperty.c)
 *     WppTraceCallback @ 0x1C0025100 (WppTraceCallback.c)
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C001AA7D + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
