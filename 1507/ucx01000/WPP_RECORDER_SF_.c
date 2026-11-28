/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0001268
 * Callers:
 *     DriverEntry @ 0x1C00017C0 (DriverEntry.c)
 *     Ucx_ClassInitialize @ 0x1C0001E70 (Ucx_ClassInitialize.c)
 *     Ucx_ClassDeinitialize @ 0x1C0001EB0 (Ucx_ClassDeinitialize.c)
 *     Ucx_ClassBindClient @ 0x1C0001EF0 (Ucx_ClassBindClient.c)
 *     Ucx_ClassUnbindClient @ 0x1C00020E0 (Ucx_ClassUnbindClient.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002B04 (RootHub_StaticPdoSetup.c)
 *     RootHub_PortChanged @ 0x1C0003FC0 (RootHub_PortChanged.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C0004370 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_Pdo_GetLocationString @ 0x1C0006000 (RootHub_Pdo_GetLocationString.c)
 *     UsbDevice_Create @ 0x1C0007430 (UsbDevice_Create.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C0009B38 (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x1C0009E38 (UsbDevice_UnregisterCompositeDevice.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000C688 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C000CABC (Endpoint_StaticStreamsDisableUrb.c)
 *     _UcxControllerCreate @ 0x1C000D3B0 (_UcxControllerCreate.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000E4C0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1C000EE70 (Controller_AreSuperspeedStreamsSupported.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C000EF80 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Controller_QueryUsbCapability @ 0x1C000F098 (Controller_QueryUsbCapability.c)
 *     Controller_GetDumpData @ 0x1C000F544 (Controller_GetDumpData.c)
 *     Controller_ForwardProgressWorkItemAllocate @ 0x1C000F980 (Controller_ForwardProgressWorkItemAllocate.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus @ 0x1C0011640 (UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus.c)
 *     Usbd_BusQueryBusInformation @ 0x1C0013AF0 (Usbd_BusQueryBusInformation.c)
 *     Usbd_BusQueryBusTime @ 0x1C0013D80 (Usbd_BusQueryBusTime.c)
 *     Usbd_BusQueryBusTimeEx @ 0x1C0013E10 (Usbd_BusQueryBusTimeEx.c)
 *     _UcxStaticStreamsSetStreamInfo @ 0x1C0014140 (_UcxStaticStreamsSetStreamInfo.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C0016130 (Xrb_SelectConfigAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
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
