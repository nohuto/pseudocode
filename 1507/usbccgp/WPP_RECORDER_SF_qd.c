/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0005910
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C0001450 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001530 (DispatchPdoUrb.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0002490 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     CheckParentIdleWorker @ 0x1C00030C0 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0005B60 (ParentIdleNotificationRequestComplete.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0005D60 (CompleteAllFunctionIdleIrps.c)
 *     ParentIdleNotificationCallback @ 0x1C0006130 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C0007A10 (DispatchPdoUrbSelectConfiguration.c)
 *     CompleteFunctionIdleIrp @ 0x1C00084BC (CompleteFunctionIdleIrp.c)
 *     DispatchFdoDeviceControl @ 0x1C000DD20 (DispatchFdoDeviceControl.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C000DE00 (DispatchFdoInternalDeviceControl.c)
 *     CompletionPdoSelectInterface @ 0x1C000E8D0 (CompletionPdoSelectInterface.c)
 *     D3ColdSupportInterfaceFunctionGetLastTransitionStatus @ 0x1C000EAA0 (D3ColdSupportInterfaceFunctionGetLastTransitionStatus.c)
 *     SendSelectInterfaceUrb @ 0x1C000F280 (SendSelectInterfaceUrb.c)
 *     GetMediaSerialNumber @ 0x1C000FA80 (GetMediaSerialNumber.c)
 *     CompletionFdoWaitWake @ 0x1C00113D0 (CompletionFdoWaitWake.c)
 *     CompletionForSuspendControlRequest @ 0x1C00114A0 (CompletionForSuspendControlRequest.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C0012108 (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C00125B8 (SubmitParentIdleIrp.c)
 *     PauseIdleTimer @ 0x1C001B940 (PauseIdleTimer.c)
 *     AllocateDeviceIFRLog @ 0x1C001BB70 (AllocateDeviceIFRLog.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x1C001C4F8 (GetIdleTimeoutPeriodFromRegistry.c)
 *     CreateStaticFunctionPDOs @ 0x1C001C5A0 (CreateStaticFunctionPDOs.c)
 *     ResumeIdleTimerWorker @ 0x1C001D050 (ResumeIdleTimerWorker.c)
 *     GetDeviceText @ 0x1C001DE20 (GetDeviceText.c)
 *     InstallExtPropDesc @ 0x1C001F5D0 (InstallExtPropDesc.c)
 *     FreeFunctionPDOResources @ 0x1C0023DC4 (FreeFunctionPDOResources.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002421C (IsFunctionRemoteWakeCapable.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00086C0 (_guard_dispatch_icall_nop.c)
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
      ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceContext)(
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
