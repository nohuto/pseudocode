/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x1C0011880
 * Callers:
 *     <none>
 * Callees:
 *     Template_pppppn @ 0x1C0017098 (Template_pppppn.c)
 *     __security_check_cookie @ 0x1C0019EF0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  char v8; // r8
  char v9; // dl
  int v10; // esi
  __int64 v11; // rbp
  __int64 v12; // r9
  int v13; // ecx
  void *v14; // rdx
  _BYTE *v15; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v17; // rax
  _IO_STACK_LOCATION *v18; // rax
  _BYTE v20[16]; // [rsp+50h] [rbp-68h] BYREF

  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  v8 = (*(_BYTE *)(a3 + 32) << 7) | *(_BYTE *)(a3 + 128) & 0x7F;
  *(_BYTE *)(a3 + 128) = v8;
  v9 = v8 ^ (v8 ^ (32 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = v9;
  *(_BYTE *)(a3 + 128) = v9 ^ (v9 ^ *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 14)) & 3;
  *(_DWORD *)(a3 + 32) |= 2u;
  if ( (Microsoft_Windows_USB_UCXEnableBits & 8) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      v10 = ((__int64 (__fastcall *)(_IRP *, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, v20);
    else
      v10 = -1073741275;
    v11 = *(_QWORD *)(a3 + 8);
    v12 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                  + 1616))(
                                    WdfDriverGlobals,
                                    v11,
                                    off_1C001E0B8)
                                + 24)
                    + 40LL);
    v13 = *(unsigned __int16 *)(a3 + 2) - 24;
    if ( *(_WORD *)(a3 + 2) == 24 )
    {
      if ( (Microsoft_Windows_USB_UCXEnableBits & 8) == 0 )
        goto LABEL_31;
      v14 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_INTERFACE;
    }
    else
    {
      v13 = *(unsigned __int16 *)(a3 + 2) - 25;
      if ( *(_WORD *)(a3 + 2) == 25 )
      {
        if ( (Microsoft_Windows_USB_UCXEnableBits & 8) == 0 )
          goto LABEL_31;
        v14 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_ENDPOINT;
      }
      else
      {
        v13 = *(unsigned __int16 *)(a3 + 2) - 26;
        if ( *(_WORD *)(a3 + 2) == 26 )
        {
          if ( (Microsoft_Windows_USB_UCXEnableBits & 8) == 0 )
            goto LABEL_31;
          v14 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_DEVICE;
        }
        else
        {
          v13 = *(unsigned __int16 *)(a3 + 2) - 27;
          if ( *(_WORD *)(a3 + 2) == 27 )
          {
            if ( (Microsoft_Windows_USB_UCXEnableBits & 8) == 0 )
              goto LABEL_31;
            v14 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_INTERFACE;
          }
          else
          {
            v13 = *(unsigned __int16 *)(a3 + 2) - 28;
            if ( *(_WORD *)(a3 + 2) == 28 )
            {
              if ( (Microsoft_Windows_USB_UCXEnableBits & 8) == 0 )
                goto LABEL_31;
              v14 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_ENDPOINT;
            }
            else
            {
              v13 = *(unsigned __int16 *)(a3 + 2) - 31;
              if ( *(_WORD *)(a3 + 2) == 31 )
              {
                if ( (Microsoft_Windows_USB_UCXEnableBits & 8) == 0 )
                  goto LABEL_31;
                v14 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_OTHER;
              }
              else if ( *(_WORD *)(a3 + 2) == 32 )
              {
                if ( (Microsoft_Windows_USB_UCXEnableBits & 8) == 0 )
                  goto LABEL_31;
                v14 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_OTHER;
              }
              else
              {
                if ( (Microsoft_Windows_USB_UCXEnableBits & 8) == 0 )
                  goto LABEL_31;
                v14 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_DEVICE;
              }
            }
          }
        }
      }
    }
    v15 = v20;
    if ( v10 < 0 )
      LODWORD(v15) = 0;
    Template_pppppn(v13, (_DWORD)v14, (_DWORD)v15, v12, v11, *(_QWORD *)(a3 + 24), (char)a2, a3, 136, a3);
  }
LABEL_31:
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
  v17 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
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
