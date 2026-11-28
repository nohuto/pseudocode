/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_IsochTransfer @ 0x1C0010E60
 * Callers:
 *     <none>
 * Callees:
 *     Etw_IsochTransferUrbDispatch @ 0x1C0018B1C (Etw_IsochTransferUrbDispatch.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_IsochTransfer(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  unsigned int v9; // esi
  unsigned int v10; // edx
  unsigned int v11; // ecx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v13; // rax
  _IO_STACK_LOCATION *v14; // rax

  v6 = *(_QWORD *)(a3 + 24);
  if ( !*(_DWORD *)(a3 + 36) && !*(_QWORD *)(a3 + 48) && !*(_QWORD *)(a3 + 40) )
  {
    v9 = -1073741811;
    if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 - 68) = -1412628480;
    *(_DWORD *)(a3 + 4) = -2147482880;
    a2->IoStatus.Information = 0LL;
    a2->IoStatus.Status = -1073741811;
LABEL_22:
    IofCompleteRequest(a2, 0);
    return v9;
  }
  v10 = *(_DWORD *)(v6 + 28);
  if ( v10 > 8 )
    goto LABEL_18;
  v11 = *(_DWORD *)(a3 + 132);
  if ( !v11 || (((_BYTE)v10 * (_BYTE)v11) & 7) != 0 || v11 > *(_DWORD *)(v6 + 24) )
  {
    if ( (((_BYTE)v10 * (_BYTE)v11) & 7) == 0 )
    {
LABEL_19:
      v9 = -1073741811;
      if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
        *(_DWORD *)(a3 - 68) = -1412628480;
      *(_DWORD *)(a3 + 4) = -2147482880;
      a2->IoStatus.Information = 0LL;
      a2->IoStatus.Status = -1073741811;
      goto LABEL_22;
    }
LABEL_18:
    *(_DWORD *)(a3 + 128) = 0;
    goto LABEL_19;
  }
  if ( *(_BYTE *)(v6 + 9) )
    *(_DWORD *)(a3 + 32) |= 1u;
  else
    *(_DWORD *)(a3 + 32) &= ~1u;
  Etw_IsochTransferUrbDispatch(a2, a3);
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                         + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v13 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v13, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v14 = a2->Tail.Overlay.CurrentStackLocation;
    v14[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v14[-1].Context = (void *)a3;
    v14[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259;
}
