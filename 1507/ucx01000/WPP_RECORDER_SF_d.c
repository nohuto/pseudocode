/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0001330
 * Callers:
 *     DriverEntry @ 0x1C00017C0 (DriverEntry.c)
 *     Ucx_ClassBindClient @ 0x1C0001EF0 (Ucx_ClassBindClient.c)
 *     RootHub_EvtIoDeviceControl @ 0x1C0002AA0 (RootHub_EvtIoDeviceControl.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002B04 (RootHub_StaticPdoSetup.c)
 *     RootHub_AddUsbDeviceContext @ 0x1C00035E0 (RootHub_AddUsbDeviceContext.c)
 *     RootHub_AddEndpoint @ 0x1C0003808 (RootHub_AddEndpoint.c)
 *     _UcxRootHubCreate @ 0x1C0003C90 (_UcxRootHubCreate.c)
 *     RootHub_EvtControlTxHandler @ 0x1C00046D0 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C0005720 (RootHub_Pdo_EvtPrepareHardware.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0006094 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_EvtUSBDInterfaceV1Request @ 0x1C00063C0 (RootHub_EvtUSBDInterfaceV1Request.c)
 *     UsbDevice_Create @ 0x1C0007430 (UsbDevice_Create.c)
 *     _UcxUsbDeviceCreate @ 0x1C0007DD0 (_UcxUsbDeviceCreate.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C0009B38 (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000A240 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A450 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000AE90 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     DefaultEndpoint_Create @ 0x1C000B530 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000B6F0 (Endpoint_Create.c)
 *     _UcxEndpointCreate @ 0x1C000BC70 (_UcxEndpointCreate.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000C688 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C000CABC (Endpoint_StaticStreamsDisableUrb.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C000CCA8 (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     _UcxControllerCreate @ 0x1C000D3B0 (_UcxControllerCreate.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000E4C0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C000EC10 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     Controller_QueryUsbCapability @ 0x1C000F098 (Controller_QueryUsbCapability.c)
 *     Controller_EnableForwardProgress @ 0x1C000F5F8 (Controller_EnableForwardProgress.c)
 *     Controller_GetCurrentFrameNumber @ 0x1C000FCD0 (Controller_GetCurrentFrameNumber.c)
 *     StaticStreams_Create @ 0x1C0013F88 (StaticStreams_Create.c)
 *     _UcxStaticStreamsCreate @ 0x1C00143A0 (_UcxStaticStreamsCreate.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x1C0014B90 (USBPORTStyle_UserGetBusStatistics0.c)
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C00151DC (USBPORTStyle_LegacyGetUnicodeName.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C00153F0 (USBPORTStyle_UsbFdoUserIoctl.c)
 *     Wmi_Create @ 0x1C0018D50 (Wmi_Create.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_d(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v8; // rdi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-38h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  v8 = (unsigned __int64)a3 >> 16;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v8 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v8 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v8),
      43LL,
      a5,
      a4,
      va,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, va);
}
