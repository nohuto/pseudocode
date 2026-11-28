/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0011B60
 * Callers:
 *     <none>
 * Callees:
 *     Template_pppppn @ 0x1C0017098 (Template_pppppn.c)
 *     __security_check_cookie @ 0x1C0019EF0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  char v8; // al
  int v9; // esi
  __int64 v10; // rbp
  __int64 v11; // rax
  _BYTE *v12; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v14; // rax
  _IO_STACK_LOCATION *v15; // rax
  _BYTE v17[16]; // [rsp+50h] [rbp-68h] BYREF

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
  if ( (Microsoft_Windows_USB_UCXEnableBits & 8) != 0 )
  {
    v9 = WPP_MAIN_CB.Queue.ListEntry.Blink
       ? ((__int64 (__fastcall *)(_IRP *, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, v17)
       : -1073741275;
    v10 = *(_QWORD *)(a3 + 8);
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v10,
            off_1C001E0B8);
    if ( (Microsoft_Windows_USB_UCXEnableBits & 8) != 0 )
    {
      v12 = v17;
      if ( v9 < 0 )
        LODWORD(v12) = 0;
      Template_pppppn(
        Microsoft_Windows_USB_UCXEnableBits,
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
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                         + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v14 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v14, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v15 = a2->Tail.Overlay.CurrentStackLocation;
    v15[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v15[-1].Context = (void *)a3;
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
