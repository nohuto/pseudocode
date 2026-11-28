/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature @ 0x1C0012010
 * Callers:
 *     <none>
 * Callees:
 *     Template_pppppn @ 0x1C0017F98 (Template_pppppn.c)
 *     __security_check_cookie @ 0x1C001AC00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  char v8; // r8
  int v9; // esi
  __int64 v10; // rbp
  __int64 v11; // r9
  int v12; // ecx
  void *v13; // rdx
  _BYTE *v14; // r8
  PWDF_DRIVER_GLOBALS v15; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v17; // rax
  _IO_STACK_LOCATION *v18; // rax
  _BYTE v20[16]; // [rsp+50h] [rbp-58h] BYREF

  *(_WORD *)(a3 + 134) = 0;
  *(_BYTE *)(a3 + 128) ^= (*(_BYTE *)(a3 + 128) ^ (32
                                                 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2)
                                                                                + 13))) & 0x60;
  v8 = *(_BYTE *)(a3 + 128) & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 12) << 7);
  *(_BYTE *)(a3 + 128) = v8;
  *(_BYTE *)(a3 + 128) = v8 & 0xE0 | *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 14) & 3;
  *(_BYTE *)(a3 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 15);
  *(_DWORD *)(a3 + 32) |= 2u;
  *(_DWORD *)(a3 + 36) = 0;
  if ( *(char *)(a3 + 128) >= 0 )
    *(_DWORD *)(a3 + 32) &= ~1u;
  else
    *(_DWORD *)(a3 + 32) |= 1u;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      v9 = ((__int64 (__fastcall *)(_IRP *, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, v20);
    else
      v9 = -1073741275;
    v10 = *(_QWORD *)(a3 + 8);
    v11 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                  + 1616))(
                                    WdfDriverGlobals,
                                    v10,
                                    off_1C00200C8)
                                + 24)
                    + 40LL);
    v12 = *(unsigned __int16 *)(a3 + 2) - 14;
    if ( *(_WORD *)(a3 + 2) == 14 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        goto LABEL_34;
      v13 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_INTERFACE;
    }
    else
    {
      v12 = *(unsigned __int16 *)(a3 + 2) - 15;
      if ( *(_WORD *)(a3 + 2) == 15 )
      {
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
          goto LABEL_34;
        v13 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_ENDPOINT;
      }
      else
      {
        v12 = *(unsigned __int16 *)(a3 + 2) - 16;
        if ( *(_WORD *)(a3 + 2) == 16 )
        {
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
            goto LABEL_34;
          v13 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_DEVICE;
        }
        else
        {
          v12 = *(unsigned __int16 *)(a3 + 2) - 17;
          if ( *(_WORD *)(a3 + 2) == 17 )
          {
            if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
              goto LABEL_34;
            v13 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_INTERFACE;
          }
          else
          {
            v12 = *(unsigned __int16 *)(a3 + 2) - 18;
            if ( *(_WORD *)(a3 + 2) == 18 )
            {
              if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                goto LABEL_34;
              v13 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_ENDPOINT;
            }
            else
            {
              v12 = *(unsigned __int16 *)(a3 + 2) - 34;
              if ( *(_WORD *)(a3 + 2) == 34 )
              {
                if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                  goto LABEL_34;
                v13 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_OTHER;
              }
              else if ( *(_WORD *)(a3 + 2) == 35 )
              {
                if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                  goto LABEL_34;
                v13 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_OTHER;
              }
              else
              {
                if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                  goto LABEL_34;
                v13 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_DEVICE;
              }
            }
          }
        }
      }
    }
    v14 = v20;
    if ( v9 < 0 )
      LODWORD(v14) = 0;
    Template_pppppn(v12, (_DWORD)v13, (_DWORD)v14, v11, v10, *(_QWORD *)(a3 + 24), (char)a2, a3, 136, a3);
  }
LABEL_34:
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
    *(_WORD *)(a3 + 2) = 8;
  v15 = WdfDriverGlobals;
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                         + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v17 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(v15, a1);
  if ( IoSetCompletionRoutineEx(v17, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v18 = a2->Tail.Overlay.CurrentStackLocation;
    v18[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v18[-1].Context = (void *)a3;
    v18[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
