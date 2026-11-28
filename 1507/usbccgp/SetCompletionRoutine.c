/*
 * XREFs of SetCompletionRoutine @ 0x1C0002420
 * Callers:
 *     DispatchFdoQueryPower @ 0x1C00020F0 (DispatchFdoQueryPower.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007334 (PretendToSubmitParentIdleIrp.c)
 *     DispatchFdoWaitWake @ 0x1C00116F0 (DispatchFdoWaitWake.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0011C10 (PrepareRemoteWakeNotificationIrp.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0011F10 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C00125B8 (SubmitParentIdleIrp.c)
 *     CallDriverSync @ 0x1C001C240 (CallDriverSync.c)
 *     CallNextDriverSync @ 0x1C001E540 (CallNextDriverSync.c)
 *     QueryFunctionPdoID @ 0x1C001E980 (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 */

int __fastcall SetCompletionRoutine(int a1, _DEVICE_OBJECT *a2, _IRP *a3, IO_COMPLETION_ROUTINE *a4, PVOID Context)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v9; // edx
  __int64 InvokeOnError; // [rsp+28h] [rbp-20h]

  LODWORD(CurrentStackLocation) = IoSetCompletionRoutineEx(a2, a3, a4, Context, 1u, 1u, 1u);
  if ( (int)CurrentStackLocation < 0 )
  {
    LODWORD(InvokeOnError) = (_DWORD)CurrentStackLocation;
    LOBYTE(v9) = 3;
    WPP_RECORDER_SF_d(a1, v9, 1, 55, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids, InvokeOnError);
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))a4;
    CurrentStackLocation[-1].Context = Context;
    CurrentStackLocation[-1].Control = -32;
  }
  return (int)CurrentStackLocation;
}
