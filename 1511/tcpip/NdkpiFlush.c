/*
 * XREFs of NdkpiFlush @ 0x1C01818D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_p @ 0x1C011DED4 (Template_p.c)
 */

__int64 __fastcall NdkpiFlush(__int64 a1)
{
  GUID v3; // [rsp+20h] [rbp-28h] BYREF

  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x400000) != 0 )
  {
    *(_QWORD *)&v3.Data1 = a1;
    *(_QWORD *)v3.Data4 = 0LL;
    Template_p(a1, &NDKPI_FLUSH, &v3, a1);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 16LL))(a1);
}
