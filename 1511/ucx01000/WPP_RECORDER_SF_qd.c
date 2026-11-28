/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C000268C
 * Callers:
 *     RootHub_StaticPdoSetup @ 0x1C0002A84 (RootHub_StaticPdoSetup.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C00042F0 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0004E10 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C00055A0 (RootHub_Pdo_EvtPrepareHardware.c)
 *     _UcxUsbDeviceCreate @ 0x1C0007C60 (_UcxUsbDeviceCreate.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C00086E0 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C0009258 (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C000939C (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C00094CC (UsbDevice_ResetCompleteFromHcd.c)
 *     UsbDevice_EnableForwardProgress @ 0x1C000B08C (UsbDevice_EnableForwardProgress.c)
 *     _UcxEndpointCreate @ 0x1C000BBA0 (_UcxEndpointCreate.c)
 *     _UcxControllerCreate @ 0x1C000D2E0 (_UcxControllerCreate.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1C000EDC0 (Controller_AreSuperspeedStreamsSupported.c)
 *     Controller_GetDumpData @ 0x1C000F494 (Controller_GetDumpData.c)
 *     Controller_EnableForwardProgress @ 0x1C000F548 (Controller_EnableForwardProgress.c)
 *     Xrb_Allocate @ 0x1C0015AA0 (Xrb_Allocate.c)
 *     Xrb_IsochAllocate @ 0x1C0015DA0 (Xrb_IsochAllocate.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C0016120 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C0016550 (Xrb_SelectInterfaceAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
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
      8LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, (__int64 *)va);
}
