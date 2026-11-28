/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0002828
 * Callers:
 *     RootHub_StaticPdoSetup @ 0x1C0002C3C (RootHub_StaticPdoSetup.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C0004500 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0005030 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C00057C0 (RootHub_Pdo_EvtPrepareHardware.c)
 *     _UcxUsbDeviceCreate @ 0x1C0007FA0 (_UcxUsbDeviceCreate.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C00089F0 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C00095CC (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C0009718 (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C0009850 (UsbDevice_ResetCompleteFromHcd.c)
 *     UsbDevice_EnableForwardProgress @ 0x1C000B47C (UsbDevice_EnableForwardProgress.c)
 *     _UcxEndpointCreate @ 0x1C000BFD0 (_UcxEndpointCreate.c)
 *     _UcxControllerCreate @ 0x1C000D9D0 (_UcxControllerCreate.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1C000F950 (Controller_AreSuperspeedStreamsSupported.c)
 *     Controller_GetDumpData @ 0x1C0010024 (Controller_GetDumpData.c)
 *     Controller_EnableForwardProgress @ 0x1C00100DC (Controller_EnableForwardProgress.c)
 *     Xrb_Allocate @ 0x1C0016980 (Xrb_Allocate.c)
 *     Xrb_IsochAllocate @ 0x1C0016C80 (Xrb_IsochAllocate.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C0017010 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C0017440 (Xrb_SelectInterfaceAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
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
