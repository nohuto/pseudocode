/*
 * XREFs of WPP_RECORDER_SF_dd @ 0x1C000229C
 * Callers:
 *     RootHub_StaticPdoSetup @ 0x1C0002A84 (RootHub_StaticPdoSetup.c)
 *     RootHub_EvtHubParentQueryInterfaceRequest @ 0x1C0005B80 (RootHub_EvtHubParentQueryInterfaceRequest.c)
 *     RootHub_EvtUSBDInterfaceV1Request @ 0x1C0006250 (RootHub_EvtUSBDInterfaceV1Request.c)
 *     RootHub_Evt20USBDIQueryInterfaceRequest @ 0x1C0006A30 (RootHub_Evt20USBDIQueryInterfaceRequest.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000C5B8 (Endpoint_StaticStreamsEnableUrb.c)
 *     _UcxControllerCreate @ 0x1C000D2E0 (_UcxControllerCreate.c)
 *     Controller_GetCurrentFrameNumber @ 0x1C000FC20 (Controller_GetCurrentFrameNumber.c)
 *     Usbd_BusQueryBusInformation @ 0x1C0013AE0 (Usbd_BusQueryBusInformation.c)
 *     _UcxStaticStreamsSetStreamInfo @ 0x1C0014130 (_UcxStaticStreamsSetStreamInfo.c)
 *     UsbUserIoctl_CheckAndSetParamLength @ 0x1C0014754 (UsbUserIoctl_CheckAndSetParamLength.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C00153E0 (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_dd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v8; // rdi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v8 = (unsigned __int64)a3 >> 16;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v8 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v8 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v8),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, (__int64 *)va);
}
