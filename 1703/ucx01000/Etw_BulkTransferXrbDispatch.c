/*
 * XREFs of Etw_BulkTransferXrbDispatch @ 0x1C0019914
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0005030 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     Template_pppppn @ 0x1C0017F98 (Template_pppppn.c)
 *     Template_ppppphnNR5 @ 0x1C0018120 (Template_ppppphnNR5.c)
 *     __security_check_cookie @ 0x1C001AC00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall Etw_BulkTransferXrbDispatch(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  int v5; // edi
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int16 v9; // ax
  __int64 v10; // r9
  const GUID *v11; // r8
  const GUID *v12; // r8
  _BYTE v13[16]; // [rsp+70h] [rbp-38h] BYREF

  result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      v5 = ((__int64 (__fastcall *)(__int64, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, v13);
    else
      v5 = -1073741275;
    v6 = *(_QWORD *)(a2 + 8);
    v8 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       v6,
                       off_1C00200C8)
                   + 24);
    v9 = *(_WORD *)(a2 + 2);
    v10 = *(_QWORD *)(v8 + 40);
    if ( v9 == 9 || v9 == 55 )
    {
      result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
      {
        v12 = (const GUID *)v13;
        if ( v5 < 0 )
          v12 = 0LL;
        return Template_pppppn(
                 v8,
                 &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
                 v12,
                 v10,
                 v6,
                 *(_QWORD *)(a2 + 24),
                 a1,
                 a2,
                 128,
                 a2);
      }
    }
    else
    {
      result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
      {
        v11 = (const GUID *)v13;
        if ( v5 < 0 )
          v11 = 0LL;
        return Template_ppppphnNR5(v8, v7, v11, v10, v6, *(_QWORD *)(a2 + 24), a1, a2, *(_WORD *)(a2 + 132));
      }
    }
  }
  return result;
}
