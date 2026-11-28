/*
 * XREFs of D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport @ 0x1C0029120
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_qsd @ 0x1C000FDE0 (WPP_RECORDER_SF_qsd.c)
 */

__int64 __fastcall D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // edi
  const char *v6; // r8
  int v8; // [rsp+20h] [rbp-28h]

  v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 232) + 504LL))(*(_QWORD *)(*(_QWORD *)(a1 + 232) + 456LL));
  v6 = "TRUE";
  if ( !*a2 )
    v6 = "FALSE";
  LOBYTE(v4) = *a2;
  WPP_RECORDER_SF_qsd(*(_QWORD *)(a1 + 392), v4, (__int64)v6, 0x48u, v8);
  return v5;
}
