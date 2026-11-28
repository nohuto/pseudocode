/*
 * XREFs of NdkpiConnectEventCallback @ 0x1C018FBE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_pp @ 0x1C0192928 (Template_pp.c)
 */

__int64 __fastcall NdkpiConnectEventCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  _QWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = FsbAllocate(qword_1C01C8970, a2);
  if ( !v4 )
    return (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(__int64), _QWORD))(a2 + 40))(
             a2,
             NdkpiCloseCompletion,
             0LL);
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_DWORD *)v4 = 8;
  *(_QWORD *)(a2 + 8) = v4;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = NdkpiConnectorDispatch;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    v7[0] = *(_QWORD *)(a1 + 32);
    v7[1] = 0LL;
    Template_pp(v5, &NDKPI_CONNECT_EVENT_CALLBACK, v7);
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
