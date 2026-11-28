/*
 * XREFs of Etw_IsochTransferUrbDispatch @ 0x1C0019A7C
 * Callers:
 *     UrbHandler_USBPORTStyle_Legacy_IsochTransfer @ 0x1C0011B50 (UrbHandler_USBPORTStyle_Legacy_IsochTransfer.c)
 * Callees:
 *     Template_ppppphnNR5 @ 0x1C0018120 (Template_ppppphnNR5.c)
 *     __security_check_cookie @ 0x1C001AC00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

int __fastcall Etw_IsochTransferUrbDispatch(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v5; // edi
  __int64 v6; // rbp
  __int16 v7; // r14
  __int64 v8; // rdx
  const GUID *v9; // r8
  _BYTE v11[16]; // [rsp+70h] [rbp-48h] BYREF

  LODWORD(v2) = WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v5 = WPP_MAIN_CB.Queue.ListEntry.Blink
       ? ((__int64 (__fastcall *)(__int64, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, v11)
       : -1073741275;
    v6 = *(_QWORD *)(a2 + 8);
    v7 = *(_WORD *)(a2 + 132);
    v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v6,
           off_1C00200C8);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v9 = (const GUID *)v11;
      if ( v5 < 0 )
        v9 = 0LL;
      LODWORD(v2) = Template_ppppphnNR5(
                      a2 + 140,
                      v8,
                      v9,
                      *(_QWORD *)(*(_QWORD *)(v2 + 24) + 40LL),
                      v6,
                      *(_QWORD *)(a2 + 24),
                      a1,
                      a2,
                      v7);
    }
  }
  return v2;
}
