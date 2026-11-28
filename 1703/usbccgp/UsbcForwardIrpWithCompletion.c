/*
 * XREFs of UsbcForwardIrpWithCompletion @ 0x1C00080F0
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001550 (DispatchPdoUrb.c)
 *     DispatchFdoPnp @ 0x1C0021750 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 */

NTSTATUS __fastcall UsbcForwardIrpWithCompletion(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        _IRP *a3,
        IO_COMPLETION_ROUTINE *a4,
        _DEVICE_OBJECT *DeviceObject,
        PVOID Context)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v10; // r14
  NTSTATUS v11; // eax
  int v12; // edx
  _IO_STACK_LOCATION *v14; // rax
  __int64 InvokeOnError; // [rsp+28h] [rbp-20h]

  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                         + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v10 = *(_QWORD *)(a1 + 1368);
  v11 = IoSetCompletionRoutineEx(DeviceObject, a3, a4, Context, 1u, 1u, 1u);
  if ( v11 < 0 )
  {
    LODWORD(InvokeOnError) = v11;
    LOBYTE(v12) = 3;
    WPP_RECORDER_SF_d(v10, v12, 1, 55, (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids, InvokeOnError);
    v14 = a3->Tail.Overlay.CurrentStackLocation;
    v14[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))a4;
    v14[-1].Context = Context;
    v14[-1].Control = -32;
  }
  return IofCallDriver(a2, a3);
}
