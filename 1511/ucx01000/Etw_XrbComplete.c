/*
 * XREFs of Etw_XrbComplete @ 0x1C00188A8
 * Callers:
 *     Xrb_TransferUrbCompletion @ 0x1C0016A30 (Xrb_TransferUrbCompletion.c)
 * Callees:
 *     Template_pppppnq @ 0x1C001713C (Template_pppppnq.c)
 *     Template_pppppnqhCR7 @ 0x1C0017200 (Template_pppppnqhCR7.c)
 *     Template_ppppphnNR5q @ 0x1C00173C0 (Template_ppppphnNR5q.c)
 *     __security_check_cookie @ 0x1C001A200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

int __fastcall Etw_XrbComplete(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rbp
  int result; // eax
  int v6; // r15d
  __int64 v7; // r12
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned int v10; // edi
  PVOID v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r13
  __int64 v14; // r10
  __int64 v15; // rcx
  __int64 v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r8
  const GUID *v19; // r8
  const GUID *v20; // r8
  __int64 v21; // [rsp+60h] [rbp+60h]
  __int64 v22; // [rsp+70h] [rbp+70h]
  __int64 v23; // [rsp+78h] [rbp+78h]
  __int64 v24; // [rsp+D0h] [rbp+D0h] BYREF

  v2 = (_DWORD *)((unsigned __int64)&v24 & 0xFFFFFFFFFFFFFFC0uLL);
  result = Microsoft_Windows_USB_UCXEnableBits;
  if ( (Microsoft_Windows_USB_UCXEnableBits & 0x10) != 0
    || (Microsoft_Windows_USB_UCXEnableBits & 0x40) != 0
    || (Microsoft_Windows_USB_UCXEnableBits & 0x80u) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      v6 = ((__int64 (__fastcall *)(__int64, _DWORD *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, v2 + 2);
    else
      v6 = -1073741275;
    v7 = *(_QWORD *)(a2 + 8);
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v7,
           off_1C001F0E8);
    v9 = 0LL;
    LOWORD(v10) = 0;
    *v2 = 0;
    v11 = 0LL;
    v12 = *(_QWORD *)(v8 + 24);
    result = Microsoft_Windows_USB_UCXEnableBits;
    v13 = *(_QWORD *)(v12 + 40);
    if ( (Microsoft_Windows_USB_UCXEnableBits & 0x40) != 0 || (Microsoft_Windows_USB_UCXEnableBits & 0x80u) != 0 )
    {
      v10 = *(_DWORD *)(a2 + 36);
      if ( v10 )
      {
        v11 = *(PVOID *)(a2 + 40);
        if ( v11 )
          goto LABEL_18;
        v14 = *(_QWORD *)(a2 + 48);
        if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
        {
          v11 = *(PVOID *)(v14 + 24);
        }
        else
        {
          v11 = MmMapLockedPagesSpecifyCache(*(PMDL *)(a2 + 48), 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x10u);
          result = Microsoft_Windows_USB_UCXEnableBits;
        }
        v15 = *(_QWORD *)(a2 + 48);
        v9 = (unsigned int)*v2;
        if ( v10 > *(_DWORD *)(v15 + 40) )
          v10 = *(_DWORD *)(v15 + 40);
        if ( v11 )
        {
LABEL_18:
          if ( v10 > 0x1000 )
            v10 = 4096;
          v9 = v10;
          if ( v10 > 0x100 )
            v9 = 256LL;
          *v2 = v9;
        }
        else
        {
          LOWORD(v10) = 0;
        }
      }
    }
    v16 = *(unsigned __int16 *)(a2 + 2);
    if ( (_WORD)v16 == 9 || (_WORD)v16 == 55 )
    {
      if ( (result & 0x10) != 0 )
      {
        v18 = (const GUID *)(v2 + 2);
        if ( v6 < 0 )
          v18 = 0LL;
        Template_pppppnq(
          v16,
          &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
          v18,
          v13,
          v7,
          *(_QWORD *)(a2 + 24),
          a1,
          a2,
          128,
          a2,
          *(_DWORD *)(a1 + 48));
        result = Microsoft_Windows_USB_UCXEnableBits;
        LODWORD(v9) = *v2;
      }
      if ( (result & 0x40) != 0 )
      {
        v19 = (const GUID *)(v2 + 2);
        if ( v6 < 0 )
          v19 = 0LL;
        LODWORD(v21) = 128;
        LODWORD(v22) = *(_DWORD *)(a1 + 48);
        Template_pppppnqhCR7(
          v16,
          &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER_PARTIAL_DATA,
          v19,
          v13,
          v7,
          *(_QWORD *)(a2 + 24),
          a1,
          a2,
          v21,
          a2,
          v22,
          v9,
          v11);
        result = Microsoft_Windows_USB_UCXEnableBits;
      }
      if ( (result & 0x80u) != 0 )
      {
        v20 = (const GUID *)(v2 + 2);
        LOWORD(v23) = v10;
        if ( v6 < 0 )
          v20 = 0LL;
        LODWORD(v21) = 128;
        LODWORD(v22) = *(_DWORD *)(a1 + 48);
        return Template_pppppnqhCR7(
                 0LL,
                 &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER_FULL_DATA,
                 v20,
                 v13,
                 v7,
                 *(_QWORD *)(a2 + 24),
                 a1,
                 a2,
                 v21,
                 a2,
                 v22,
                 v23,
                 v11);
      }
    }
    else if ( ((_WORD)v16 == 10 || (_WORD)v16 == 56) && (result & 8) != 0 )
    {
      v17 = (const GUID *)(v2 + 2);
      if ( v6 < 0 )
        v17 = 0LL;
      return Template_ppppphnNR5q(a2 + 140, v9, v17, v13, v7, *(_QWORD *)(a2 + 24), a1, a2, *(_WORD *)(a2 + 132));
    }
  }
  return result;
}
