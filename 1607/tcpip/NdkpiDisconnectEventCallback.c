/*
 * XREFs of NdkpiDisconnectEventCallback @ 0x1C0190D90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_p @ 0x1C0124270 (Template_p.c)
 */

__int64 __fastcall NdkpiDisconnectEventCallback(__int64 a1)
{
  GUID v3; // [rsp+20h] [rbp-28h] BYREF

  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    *(_QWORD *)&v3.Data1 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)v3.Data4 = 0LL;
    Template_p(a1, &NDKPI_DISCONNECT_EVENT_CALLBACK, &v3);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32));
}
