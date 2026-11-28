/*
 * XREFs of Etw_UrbComplete @ 0x1C001972C
 * Callers:
 *     Urb_LegacyTransferUrbCompletion @ 0x1C00110F0 (Urb_LegacyTransferUrbCompletion.c)
 *     Xrb_TransferUrbCompletion @ 0x1C0017920 (Xrb_TransferUrbCompletion.c)
 * Callees:
 *     Template_pppppnq @ 0x1C0018054 (Template_pppppnq.c)
 *     Template_ppppphnNR5q @ 0x1C00181FC (Template_ppppphnNR5q.c)
 *     __security_check_cookie @ 0x1C001AC00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall Etw_UrbComplete(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  int v5; // esi
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r9
  const EVENT_DESCRIPTOR *v10; // rdx
  const GUID *v11; // r8
  const GUID *v12; // r8
  int v13; // [rsp+40h] [rbp-68h]
  __int64 v14; // [rsp+48h] [rbp-60h]
  int v15; // [rsp+50h] [rbp-58h]
  _BYTE v16[16]; // [rsp+70h] [rbp-38h] BYREF

  result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 8) == 0
    && ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x10) == 0
    && ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x20) == 0
    && ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x40) == 0 )
  {
    return result;
  }
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    v5 = ((__int64 (__fastcall *)(__int64, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, v16);
  else
    v5 = -1073741275;
  v6 = *(_QWORD *)(a2 + 8);
  v8 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v6,
                     off_1C00200C8)
                 + 24);
  result = *(unsigned __int16 *)(a2 + 2);
  v9 = *(_QWORD *)(v8 + 40);
  switch ( (_WORD)result )
  {
    case 8:
      result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return result;
      v10 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_V1;
      v15 = *(_DWORD *)(a1 + 48);
      v14 = a2;
      v13 = 136;
LABEL_17:
      v11 = (const GUID *)v16;
      if ( v5 < 0 )
        v11 = 0LL;
      return Template_pppppnq(v8, v10, v11, v9, v6, *(_QWORD *)(a2 + 24), a1, a2, v13, v14, v15);
    case 0x32:
      result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return result;
      v10 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX_V1;
      v15 = *(_DWORD *)(a1 + 48);
      v14 = a2;
      v13 = 136;
      goto LABEL_17;
    case 9:
      result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return result;
      v10 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER_V1;
      v15 = *(_DWORD *)(a1 + 48);
      v14 = a2;
      v13 = 128;
      goto LABEL_17;
    case 0xA:
      result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
      {
        v12 = (const GUID *)v16;
        if ( v5 < 0 )
          v12 = 0LL;
        return Template_ppppphnNR5q(a2 + 140, v7, v12, v9, v6, *(_QWORD *)(a2 + 24), a1, a2, *(_WORD *)(a2 + 132));
      }
      break;
  }
  return result;
}
