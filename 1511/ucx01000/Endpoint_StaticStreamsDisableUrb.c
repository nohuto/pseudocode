/*
 * XREFs of Endpoint_StaticStreamsDisableUrb @ 0x1C000C9EC
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0004E10 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_StaticStreamsDisableUrb(__int64 a1, __int64 a2, __int64 a3, _IRP *a4)
{
  unsigned __int8 CurrentIrql; // al
  unsigned int v8; // edi
  __int64 v9; // rax
  PWDF_DRIVER_GLOBALS v10; // rcx
  void *v11; // rsi
  __int64 v12; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PWDF_DRIVER_GLOBALS v14; // rcx
  _DEVICE_OBJECT *v15; // rax
  _IO_STACK_LOCATION *v16; // rax
  BOOLEAN InvokeOnError[4]; // [rsp+28h] [rbp-20h]

  if ( KeGetCurrentIrql() )
  {
    CurrentIrql = KeGetCurrentIrql();
    *(_DWORD *)InvokeOnError = CurrentIrql;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0x1Au,
      (__int64)&WPP_a35b95183d654deaa1c0ec0cbc30b8e2_Traceguids,
      *(_DWORD *)InvokeOnError);
    v8 = -1073741811;
LABEL_5:
    if ( (_FILE_OBJECT *)(a3 + 80) == a4->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 + 12) = -1412628480;
    *(_DWORD *)(a3 + 84) = -2147482880;
    a4->IoStatus.Information = 0LL;
    a4->IoStatus.Status = v8;
    IofCompleteRequest(a4, 0);
    return v8;
  }
  if ( !*(_QWORD *)(a1 + 80) )
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0x1Bu,
      (__int64)&WPP_a35b95183d654deaa1c0ec0cbc30b8e2_Traceguids);
    v8 = -1073741436;
    goto LABEL_5;
  }
  v9 = WdfFunctions_01015;
  v10 = WdfDriverGlobals;
  *(_DWORD *)(a3 + 84) = 0x40000000;
  v11 = (void *)(a3 + 80);
  v12 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(v9 + 1616))(
                                  v10,
                                  a2,
                                  off_1C001F258)
                              + 16)
                  + 216LL);
  a4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a4->Tail.Overlay.CurrentStackLocation;
  v14 = WdfDriverGlobals;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                         + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v15 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(v14, a2);
  if ( IoSetCompletionRoutineEx(v15, a4, Xrb_UrbCompletion, v11, 1u, 1u, 1u) < 0 )
  {
    v16 = a4->Tail.Overlay.CurrentStackLocation;
    v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_UrbCompletion;
    v16[-1].Context = v11;
    v16[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a2,
    a4,
    v12,
    2);
  return 259;
}
