/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0001268
 * Callers:
 *     DriverEntry @ 0x1C00017C0 (DriverEntry.c)
 *     Ucx_ClassInitialize @ 0x1C0001E70 (Ucx_ClassInitialize.c)
 *     Ucx_ClassDeinitialize @ 0x1C0001EB0 (Ucx_ClassDeinitialize.c)
 *     Ucx_ClassBindClient @ 0x1C0001EF0 (Ucx_ClassBindClient.c)
 *     Ucx_ClassUnbindClient @ 0x1C00020E0 (Ucx_ClassUnbindClient.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002A84 (RootHub_StaticPdoSetup.c)
 *     RootHub_PortChanged @ 0x1C0003F40 (RootHub_PortChanged.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C00042F0 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_Pdo_GetLocationString @ 0x1C0005E90 (RootHub_Pdo_GetLocationString.c)
 *     UsbDevice_Create @ 0x1C00072C0 (UsbDevice_Create.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C0009A38 (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x1C0009D38 (UsbDevice_UnregisterCompositeDevice.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000C5B8 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C000C9EC (Endpoint_StaticStreamsDisableUrb.c)
 *     _UcxControllerCreate @ 0x1C000D2E0 (_UcxControllerCreate.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000E3F0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1C000EDC0 (Controller_AreSuperspeedStreamsSupported.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C000EED0 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Controller_QueryUsbCapability @ 0x1C000EFE8 (Controller_QueryUsbCapability.c)
 *     Controller_GetDumpData @ 0x1C000F494 (Controller_GetDumpData.c)
 *     Controller_ForwardProgressWorkItemAllocate @ 0x1C000F8D0 (Controller_ForwardProgressWorkItemAllocate.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus @ 0x1C0011630 (UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus.c)
 *     Usbd_BusQueryBusInformation @ 0x1C0013AE0 (Usbd_BusQueryBusInformation.c)
 *     Usbd_BusQueryBusTime @ 0x1C0013D70 (Usbd_BusQueryBusTime.c)
 *     Usbd_BusQueryBusTimeEx @ 0x1C0013E00 (Usbd_BusQueryBusTimeEx.c)
 *     _UcxStaticStreamsSetStreamInfo @ 0x1C0014130 (_UcxStaticStreamsSetStreamInfo.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C0016120 (Xrb_SelectConfigAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5)
{
  unsigned __int64 v8; // rdi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-28h]

  v8 = (unsigned __int64)a3 >> 16;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v8 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v8 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v8),
      43LL,
      a5,
      a4,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, 0LL);
}
