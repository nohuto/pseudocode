/*
 * XREFs of NdkpiControlCqInterruptModeration @ 0x1C0198AC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pqqq @ 0x1C011AD9C (Template_pqqq.c)
 */

__int64 __fastcall NdkpiControlCqInterruptModeration(__int64 a1, int a2, int a3)
{
  __int64 v6; // rcx
  unsigned int v7; // edi
  GUID v9; // [rsp+40h] [rbp-38h] BYREF

  v7 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 40LL))();
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x400000) != 0 )
  {
    *(_QWORD *)v9.Data4 = 0LL;
    *(_QWORD *)&v9.Data1 = a1;
    Template_pqqq(v6, &NDKPI_CONTROL_CQ_IM, &v9, a1, a2, a3, v7);
  }
  return v7;
}
