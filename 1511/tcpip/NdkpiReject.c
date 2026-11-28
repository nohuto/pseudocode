/*
 * XREFs of NdkpiReject @ 0x1C0182AB0
 * Callers:
 *     <none>
 * Callees:
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NdkpiReject(__int64 a1, __int64 a2, int a3)
{
  int v5; // ecx
  unsigned int v6; // edi
  GUID v8; // [rsp+30h] [rbp-38h] BYREF

  v6 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x400000) != 0 )
  {
    *(_QWORD *)v8.Data4 = 0LL;
    *(_QWORD *)&v8.Data1 = a1;
    Template_pqq(v5, &NDKPI_REJECT, &v8, a1, a3, v6);
  }
  return v6;
}
