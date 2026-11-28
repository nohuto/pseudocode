/*
 * XREFs of UrbHandler_Legacy_ControlTransferEx @ 0x1C0011510
 * Callers:
 *     <none>
 * Callees:
 *     Template_pppppn @ 0x1C0017F98 (Template_pppppn.c)
 *     __security_check_cookie @ 0x1C001AC00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_Legacy_ControlTransferEx(__int64 a1, _IRP *a2, _QWORD *a3, __int64 a4)
{
  int v8; // esi
  __int64 v9; // rbp
  __int64 v10; // rax
  _BYTE *v11; // r8
  PWDF_DRIVER_GLOBALS v12; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v14; // rax
  _IO_STACK_LOCATION *v15; // rax
  _BYTE v17[16]; // [rsp+50h] [rbp-58h] BYREF

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v8 = WPP_MAIN_CB.Queue.ListEntry.Blink
       ? ((__int64 (__fastcall *)(_IRP *, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, v17)
       : -1073741275;
    v9 = a3[1];
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v9,
            off_1C00200C8);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v11 = v17;
      if ( v8 < 0 )
        LODWORD(v11) = 0;
      Template_pppppn(
        WPP_MAIN_CB.Queue.ListEntry.Flink,
        (unsigned int)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CONTROL_TRANSFER_EX,
        (_DWORD)v11,
        *(_QWORD *)(*(_QWORD *)(v10 + 24) + 40LL),
        v9,
        a3[3],
        (char)a2,
        (char)a3,
        136,
        (__int64)a3);
    }
  }
  v12 = WdfDriverGlobals;
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                         + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v14 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(v12, a1);
  if ( IoSetCompletionRoutineEx(v14, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, a3, 1u, 1u, 1u) < 0 )
  {
    v15 = a2->Tail.Overlay.CurrentStackLocation;
    v15[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v15[-1].Context = a3;
    v15[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
