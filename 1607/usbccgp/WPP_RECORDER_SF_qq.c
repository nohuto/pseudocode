/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C0004540
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001530 (DispatchPdoUrb.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C00025F0 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     DispatchFdoSetPower @ 0x1C0002E00 (DispatchFdoSetPower.c)
 *     DispatchPdoSetPower @ 0x1C0003A00 (DispatchPdoSetPower.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C0005C80 (DispatchPdoIdleNotificationRequest.c)
 *     ParentIdleNotificationCallback @ 0x1C0005EE0 (ParentIdleNotificationCallback.c)
 *     PdoIdleCancelComplete @ 0x1C0007D90 (PdoIdleCancelComplete.c)
 *     AllocateWorker @ 0x1C0007E60 (AllocateWorker.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0012574 (CancelRemoteWakeNotificationIrp.c)
 *     CompletionForSuspendControlRequest @ 0x1C0012C00 (CompletionForSuspendControlRequest.c)
 *     CompletionRemoteWakeNotication @ 0x1C0012D80 (CompletionRemoteWakeNotication.c)
 *     DispatchFdoWaitWake @ 0x1C0012E70 (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C0012F88 (DispatchPdoWaitWake.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00134EC (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0013714 (PrepareRemoteWakeNotificationIrp.c)
 *     ProcessWakeNotificationWorker @ 0x1C0013850 (ProcessWakeNotificationWorker.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0013A10 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C0013C08 (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     WaitWakeCancelComplete @ 0x1C00141A0 (WaitWakeCancelComplete.c)
 *     FdoRemoveDevice @ 0x1C002980C (FdoRemoveDevice.c)
 *     PdoInvokeIdleCallbackWorker @ 0x1C0029CB0 (PdoInvokeIdleCallbackWorker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008780 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qq(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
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
        8LL,
        0LL);
  }
  LOWORD(v14) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v14, (__int64 *)va, 8LL, va1, 8LL, 0LL);
}
