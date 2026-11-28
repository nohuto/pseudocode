/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0005AB0
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C0001460 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001550 (DispatchPdoUrb.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0002790 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     CheckParentIdleWorker @ 0x1C0003570 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C0003A40 (DispatchPdoSetPower.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0005E80 (CompleteAllFunctionIdleIrps.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0006000 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C0006350 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C00081B0 (DispatchPdoUrbSelectConfiguration.c)
 *     CompleteFunctionIdleIrp @ 0x1C0008C90 (CompleteFunctionIdleIrp.c)
 *     DispatchFdoDeviceControl @ 0x1C000ED68 (DispatchFdoDeviceControl.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C000EE4C (DispatchFdoInternalDeviceControl.c)
 *     CompletionPdoSelectInterface @ 0x1C000F950 (CompletionPdoSelectInterface.c)
 *     D3ColdSupportInterfaceFunctionGetLastTransitionStatus @ 0x1C000FB50 (D3ColdSupportInterfaceFunctionGetLastTransitionStatus.c)
 *     SendSelectInterfaceUrb @ 0x1C0010430 (SendSelectInterfaceUrb.c)
 *     GetMediaSerialNumber @ 0x1C0010C54 (GetMediaSerialNumber.c)
 *     CompletionFdoWaitWake @ 0x1C0012640 (CompletionFdoWaitWake.c)
 *     CompletionForSuspendControlRequest @ 0x1C0012710 (CompletionForSuspendControlRequest.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00133E8 (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0013988 (SubmitParentIdleIrp.c)
 *     PauseIdleTimer @ 0x1C0021B90 (PauseIdleTimer.c)
 *     AllocateDeviceIFRLog @ 0x1C002208C (AllocateDeviceIFRLog.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x1C0022AD8 (GetIdleTimeoutPeriodFromRegistry.c)
 *     CreateStaticFunctionPDOs @ 0x1C0022B90 (CreateStaticFunctionPDOs.c)
 *     InstallExtPropDesc @ 0x1C00232E0 (InstallExtPropDesc.c)
 *     ResumeIdleTimerWorker @ 0x1C0023D60 (ResumeIdleTimerWorker.c)
 *     GetDeviceText @ 0x1C0024BE0 (GetDeviceText.c)
 *     FreeFunctionPDOResources @ 0x1C002937C (FreeFunctionPDOResources.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C00297E4 (IsFunctionRemoteWakeCapable.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v9; // rdi
  unsigned __int16 v10; // r8
  int v11; // eax
  char *v13; // rcx
  int v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v9 = (unsigned __int64)a3 >> 16;
  v10 = a3 - 1;
  v11 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v9 + (v10 >> 5) + 1);
  if ( _bittest(&v11, v10 & 0x1F) )
  {
    v13 = (char *)WPP_GLOBAL_Control + 80 * v9;
    if ( (unsigned __int8)v13[41] >= a2 )
      ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceObject)(
        *((_QWORD *)v13 + 3),
        43LL,
        a5,
        a4,
        (__int64 *)va,
        8LL,
        va1,
        4LL,
        0LL);
  }
  LOWORD(v14) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v14, (__int64 *)va, 8LL, va1, 4LL, 0LL);
}
