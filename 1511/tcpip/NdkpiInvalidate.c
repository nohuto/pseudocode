/*
 * XREFs of NdkpiInvalidate @ 0x1C0182340
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_ppq @ 0x1C0130D84 (Template_ppq.c)
 *     Template_pppqq @ 0x1C0183640 (Template_pppqq.c)
 */

__int64 __fastcall NdkpiInvalidate(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v8; // rcx
  unsigned int v9; // edi
  __int64 v11; // [rsp+28h] [rbp-60h]
  GUID v12; // [rsp+40h] [rbp-48h] BYREF

  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x400000) != 0 )
    Template_pppqq(a1, a2, (unsigned int)&v12, a1, a2, a3, *(_DWORD *)(a3 + 4), a4, a2, 0LL);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(a1 + 16) + 56LL))(a1, a2, a3, a4);
  if ( dword_1C01B8064 && v9 && dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x800000) != 0 )
  {
    LODWORD(v11) = v9;
    *(_QWORD *)v12.Data4 = 0LL;
    *(_QWORD *)&v12.Data1 = a2;
    Template_ppq(v8, &NDKPI_WORK_REQUEST_INLINE_FAILURE, &v12, a1, a2, v11);
  }
  return v9;
}
