/*
 * XREFs of RootHub_Pdo_IrpCompletion @ 0x1C0004C00
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfA @ 0x1C00021D0 (RtlStringCchPrintfA.c)
 *     WPP_RECORDER_SF_Lq @ 0x1C0002254 (WPP_RECORDER_SF_Lq.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_IrpCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // edx
  int v11; // [rsp+20h] [rbp-28h]

  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_Lq((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, a3, 0x38u, v11);
  if ( *(_DWORD *)(v5 + 24) == 4788235 && *(int *)(a2 + 48) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           a3,
           off_1C001E228);
    v7 = *(_QWORD *)(v5 + 8);
    v8 = *(_QWORD *)(v6 + 16);
    v9 = *(unsigned __int16 *)(v7 + 8);
    *(_DWORD *)v7 = 40;
    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 208LL) = v9;
    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 212LL) = *(unsigned __int16 *)(v7 + 10);
    if ( *(_DWORD *)(v8 + 120) == 1 )
    {
      RtlStringCchPrintfA((NTSTRSAFE_PSTR)(v7 + 24), 5uLL, "%04X", *(_DWORD *)(v8 + 124));
      RtlStringCchPrintfA((NTSTRSAFE_PSTR)(v7 + 29), 5uLL, "%04X", *(_DWORD *)(v8 + 128));
      RtlStringCchPrintfA((NTSTRSAFE_PSTR)(v7 + 34), 5uLL, "%04X", *(unsigned __int16 *)(v8 + 132));
    }
    else if ( *(_DWORD *)(v8 + 120) == 2 )
    {
      *(_DWORD *)(v7 + 24) = *(_DWORD *)(v8 + 148);
      *(_BYTE *)(v7 + 28) = *(_BYTE *)(v8 + 152);
      *(_DWORD *)(v7 + 29) = *(_DWORD *)(v8 + 153);
      *(_BYTE *)(v7 + 33) = *(_BYTE *)(v8 + 157);
      *(_DWORD *)(v7 + 34) = *(_DWORD *)(v8 + 158);
      *(_BYTE *)(v7 + 38) = *(_BYTE *)(v8 + 162);
    }
    else
    {
      RtlStringCchPrintfA((NTSTRSAFE_PSTR)(v7 + 24), 5uLL, "%04X", 0x7FFFFFFF);
      RtlStringCchPrintfA((NTSTRSAFE_PSTR)(v7 + 29), 5uLL, "%04X", 0x7FFFFFFF);
      RtlStringCchPrintfA((NTSTRSAFE_PSTR)(v7 + 34), 5uLL, "%04X", 0);
    }
  }
  return 0LL;
}
