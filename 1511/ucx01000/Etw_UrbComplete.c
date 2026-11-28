/*
 * XREFs of Etw_UrbComplete @ 0x1C0018B90
 * Callers:
 *     Urb_LegacyTransferUrbCompletion @ 0x1C0010420 (Urb_LegacyTransferUrbCompletion.c)
 * Callees:
 *     Template_pppppnq @ 0x1C001713C (Template_pppppnq.c)
 *     Template_pppppnqhCR7 @ 0x1C0017200 (Template_pppppnqhCR7.c)
 *     Template_ppppphnNR5q @ 0x1C00173C0 (Template_ppppphnNR5q.c)
 *     __security_check_cookie @ 0x1C001A200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

int __fastcall Etw_UrbComplete(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbp
  int result; // eax
  int v6; // r14d
  __int64 v7; // r13
  unsigned int v8; // esi
  __int16 v9; // r12
  PVOID v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r10
  PVOID v14; // rax
  __int64 v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r8
  const EVENT_DESCRIPTOR *v18; // rdx
  const GUID *v19; // r8
  const GUID *v20; // r8
  const GUID *v21; // r8
  __int64 v22; // r12
  const GUID *v23; // r8
  const GUID *v24; // r8
  __int64 v25; // [rsp+60h] [rbp+60h]
  __int64 v26; // [rsp+70h] [rbp+70h]
  __int64 v27; // [rsp+78h] [rbp+78h]
  __int16 v28; // [rsp+78h] [rbp+78h]
  __int16 v29; // [rsp+78h] [rbp+78h]
  PVOID v30; // [rsp+80h] [rbp+80h]
  __int64 v31; // [rsp+D0h] [rbp+D0h] BYREF

  v2 = (_QWORD *)((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL);
  result = Microsoft_Windows_USB_UCXEnableBits;
  if ( (Microsoft_Windows_USB_UCXEnableBits & 0x10) != 0
    || (Microsoft_Windows_USB_UCXEnableBits & 0x20) != 0
    || (Microsoft_Windows_USB_UCXEnableBits & 0x40) != 0
    || (Microsoft_Windows_USB_UCXEnableBits & 0x80u) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, v2 + 1);
    else
      v6 = -1073741275;
    v7 = *(_QWORD *)(a2 + 8);
    LOWORD(v8) = 0;
    v9 = 0;
    v10 = 0LL;
    v11 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        v7,
                        off_1C001F0E8)
                    + 24);
    result = Microsoft_Windows_USB_UCXEnableBits;
    v12 = *(_QWORD *)(v11 + 40);
    *v2 = v12;
    if ( (result & 0x20) != 0 || (result & 0x40) != 0 || (result & 0x80u) != 0 )
    {
      v8 = *(_DWORD *)(a2 + 36);
      if ( v8 )
      {
        v10 = *(PVOID *)(a2 + 40);
        if ( v10
          || ((v13 = *(_QWORD *)(a2 + 48), (*(_BYTE *)(v13 + 10) & 5) == 0)
            ? (PVOID)(v14 = MmMapLockedPagesSpecifyCache(
                              *(PMDL *)(a2 + 48),
                              0,
                              MmCached,
                              0LL,
                              0,
                              ExDefaultMdlProtection | 0x10u),
                      v12 = *v2,
                      v10 = v14,
                      result = Microsoft_Windows_USB_UCXEnableBits)
            : (v10 = *(PVOID *)(v13 + 24)),
              v10) )
        {
          if ( v8 > 0x1000 )
            v8 = 4096;
          v9 = v8;
          if ( v8 > 0x100 )
            v9 = 256;
        }
        else
        {
          LOWORD(v8) = 0;
        }
      }
    }
    v15 = *(unsigned __int16 *)(a2 + 2);
    switch ( (_WORD)v15 )
    {
      case 8:
        if ( (result & 0x10) != 0 )
        {
          v16 = (const GUID *)(v2 + 1);
          if ( v6 < 0 )
            v16 = 0LL;
          Template_pppppnq(
            v15,
            &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER,
            v16,
            v12,
            v7,
            *(_QWORD *)(a2 + 24),
            a1,
            a2,
            136,
            a2,
            *(_DWORD *)(a1 + 48));
          result = Microsoft_Windows_USB_UCXEnableBits;
        }
        if ( (result & 0x20) != 0 )
        {
          v17 = (const GUID *)(v2 + 1);
          v30 = v10;
          v18 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_DATA;
          v28 = v8;
          LODWORD(v26) = *(_DWORD *)(a1 + 48);
          if ( v6 < 0 )
            v17 = 0LL;
LABEL_30:
          LODWORD(v25) = 136;
          return Template_pppppnqhCR7(v15, v18, v17, *v2, v7, *(_QWORD *)(a2 + 24), a1, a2, v25, a2, v26, v28, v30);
        }
        break;
      case 0x32:
        if ( (result & 0x10) != 0 )
        {
          v19 = (const GUID *)(v2 + 1);
          if ( v6 < 0 )
            v19 = 0LL;
          Template_pppppnq(
            v15,
            &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX,
            v19,
            v12,
            v7,
            *(_QWORD *)(a2 + 24),
            a1,
            a2,
            136,
            a2,
            *(_DWORD *)(a1 + 48));
          result = Microsoft_Windows_USB_UCXEnableBits;
        }
        if ( (result & 0x20) != 0 )
        {
          v17 = (const GUID *)(v2 + 1);
          v30 = v10;
          v18 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX_DATA;
          v28 = v8;
          LODWORD(v26) = *(_DWORD *)(a1 + 48);
          if ( v6 < 0 )
            v17 = 0LL;
          goto LABEL_30;
        }
        break;
      case 9:
        if ( (result & 0x10) != 0 )
        {
          v20 = (const GUID *)(v2 + 1);
          if ( v6 < 0 )
            v20 = 0LL;
          Template_pppppnq(
            v15,
            &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
            v20,
            v12,
            v7,
            *(_QWORD *)(a2 + 24),
            a1,
            a2,
            128,
            a2,
            *(_DWORD *)(a1 + 48));
          result = Microsoft_Windows_USB_UCXEnableBits;
        }
        if ( (result & 0x40) != 0 )
        {
          v21 = (const GUID *)(v2 + 1);
          v29 = v9;
          v22 = *v2;
          if ( v6 < 0 )
            v21 = 0LL;
          LODWORD(v25) = 128;
          LODWORD(v26) = *(_DWORD *)(a1 + 48);
          Template_pppppnqhCR7(
            v15,
            &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER_PARTIAL_DATA,
            v21,
            v22,
            v7,
            *(_QWORD *)(a2 + 24),
            a1,
            a2,
            v25,
            a2,
            v26,
            v29,
            v10);
          result = Microsoft_Windows_USB_UCXEnableBits;
        }
        else
        {
          v22 = *v2;
        }
        if ( (result & 0x80u) != 0 )
        {
          v23 = (const GUID *)(v2 + 1);
          LOWORD(v27) = v8;
          if ( v6 < 0 )
            v23 = 0LL;
          LODWORD(v25) = 128;
          LODWORD(v26) = *(_DWORD *)(a1 + 48);
          return Template_pppppnqhCR7(
                   0LL,
                   &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER_FULL_DATA,
                   v23,
                   v22,
                   v7,
                   *(_QWORD *)(a2 + 24),
                   a1,
                   a2,
                   v25,
                   a2,
                   v26,
                   v27,
                   v10);
        }
        break;
      default:
        if ( (_WORD)v15 == 10 && (result & 8) != 0 )
        {
          v24 = (const GUID *)(v2 + 1);
          if ( v6 < 0 )
            v24 = 0LL;
          return Template_ppppphnNR5q(a2 + 140, v12, v24, v12, v7, *(_QWORD *)(a2 + 24), a1, a2, *(_WORD *)(a2 + 132));
        }
        break;
    }
  }
  return result;
}
