/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0012830
 * Callers:
 *     <none>
 * Callees:
 *     Template_pppppn @ 0x1C0017F98 (Template_pppppn.c)
 *     __security_check_cookie @ 0x1C001AC00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  char v8; // al
  int v9; // esi
  __int64 v10; // rbp
  __int64 v11; // rax
  _BYTE *v12; // r8
  PWDF_DRIVER_GLOBALS v13; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v15; // rax
  _IO_STACK_LOCATION *v16; // rax
  _BYTE v18[16]; // [rsp+50h] [rbp-58h] BYREF

  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  *(_BYTE *)(a3 + 128) ^= (*(_BYTE *)(a3 + 128) ^ (32
                                                 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2)
                                                                                + 13))) & 0x60;
  v8 = *(_BYTE *)(a3 + 128) & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 12) << 7);
  *(_BYTE *)(a3 + 128) = v8;
  *(_DWORD *)(a3 + 32) |= 2u;
  if ( v8 >= 0 )
    *(_DWORD *)(a3 + 32) &= ~1u;
  else
    *(_DWORD *)(a3 + 32) |= 1u;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v9 = WPP_MAIN_CB.Queue.ListEntry.Blink
       ? ((__int64 (__fastcall *)(_IRP *, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, v18)
       : -1073741275;
    v10 = *(_QWORD *)(a3 + 8);
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v10,
            off_1C00200C8);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v12 = v18;
      if ( v9 < 0 )
        LODWORD(v12) = 0;
      Template_pppppn(
        WPP_MAIN_CB.Queue.ListEntry.Flink,
        (unsigned int)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_MS_FEATURE_DESCRIPTOR,
        (_DWORD)v12,
        *(_QWORD *)(*(_QWORD *)(v11 + 24) + 40LL),
        v10,
        *(_QWORD *)(a3 + 24),
        (char)a2,
        a3,
        136,
        a3);
    }
  }
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
    *(_WORD *)(a3 + 2) = 8;
  v13 = WdfDriverGlobals;
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                         + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v15 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(v13, a1);
  if ( IoSetCompletionRoutineEx(v15, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v16 = a2->Tail.Overlay.CurrentStackLocation;
    v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v16[-1].Context = (void *)a3;
    v16[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
