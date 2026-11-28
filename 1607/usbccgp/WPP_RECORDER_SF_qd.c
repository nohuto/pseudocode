/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C00056C0
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C0001450 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001530 (DispatchPdoUrb.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C00025F0 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     CheckParentIdleWorker @ 0x1C0003220 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C0003A00 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0005910 (ParentIdleNotificationRequestComplete.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0005B10 (CompleteAllFunctionIdleIrps.c)
 *     ParentIdleNotificationCallback @ 0x1C0005EE0 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C0007710 (DispatchPdoUrbSelectConfiguration.c)
 *     CompleteFunctionIdleIrp @ 0x1C0008594 (CompleteFunctionIdleIrp.c)
 *     DispatchFdoDeviceControl @ 0x1C000F2B8 (DispatchFdoDeviceControl.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C000F398 (DispatchFdoInternalDeviceControl.c)
 *     CompletionPdoSelectInterface @ 0x1C000FE90 (CompletionPdoSelectInterface.c)
 *     D3ColdSupportInterfaceFunctionGetLastTransitionStatus @ 0x1C0010060 (D3ColdSupportInterfaceFunctionGetLastTransitionStatus.c)
 *     SendSelectInterfaceUrb @ 0x1C00109D8 (SendSelectInterfaceUrb.c)
 *     GetMediaSerialNumber @ 0x1C00111D8 (GetMediaSerialNumber.c)
 *     CompletionFdoWaitWake @ 0x1C0012B30 (CompletionFdoWaitWake.c)
 *     CompletionForSuspendControlRequest @ 0x1C0012C00 (CompletionForSuspendControlRequest.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C0013C08 (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0013F88 (SubmitParentIdleIrp.c)
 *     PauseIdleTimer @ 0x1C0020B40 (PauseIdleTimer.c)
 *     AllocateDeviceIFRLog @ 0x1C0020D70 (AllocateDeviceIFRLog.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x1C00216F8 (GetIdleTimeoutPeriodFromRegistry.c)
 *     CreateStaticFunctionPDOs @ 0x1C00217A0 (CreateStaticFunctionPDOs.c)
 *     ResumeIdleTimerWorker @ 0x1C0022520 (ResumeIdleTimerWorker.c)
 *     GetDeviceText @ 0x1C00232F0 (GetDeviceText.c)
 *     InstallExtPropDesc @ 0x1C0025130 (InstallExtPropDesc.c)
 *     FreeFunctionPDOResources @ 0x1C0028DD4 (FreeFunctionPDOResources.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C0029440 (IsFunctionRemoteWakeCapable.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008780 (_guard_dispatch_icall_nop.c)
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
