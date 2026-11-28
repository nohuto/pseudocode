/*
 * XREFs of NdkpiReleaseLAM @ 0x1C019AF10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pp @ 0x1C019B690 (Template_pp.c)
 */

__int64 __fastcall NdkpiReleaseLAM(__int64 a1, __int64 a2)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x400000) != 0 )
  {
    v5[0] = a2;
    v5[1] = 0LL;
    Template_pp(a1, &NDKPI_RELEASE_LAM, v5);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1, a2);
}
