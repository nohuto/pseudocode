/*
 * XREFs of SetCompletionRoutine @ 0x1C0002720
 * Callers:
 *     DispatchFdoQueryPower @ 0x1C0001D50 (DispatchFdoQueryPower.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007DD8 (PretendToSubmitParentIdleIrp.c)
 *     DispatchFdoWaitWake @ 0x1C0012984 (DispatchFdoWaitWake.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0012EC8 (PrepareRemoteWakeNotificationIrp.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C00131E0 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0013988 (SubmitParentIdleIrp.c)
 *     CallDriverSync @ 0x1C0022800 (CallDriverSync.c)
 *     CallNextDriverSync @ 0x1C0025310 (CallNextDriverSync.c)
 *     QueryFunctionPdoID @ 0x1C0025760 (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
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
    WPP_RECORDER_SF_d(a1, v9, 1, 55, (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids, InvokeOnError);
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))a4;
    CurrentStackLocation[-1].Context = Context;
    CurrentStackLocation[-1].Control = -32;
  }
  return (int)CurrentStackLocation;
}
