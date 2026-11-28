/*
 * XREFs of NdkpiArmCq @ 0x1C0197B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pq @ 0x1C01191B0 (Template_pq.c)
 */

__int64 __fastcall NdkpiArmCq(__int64 a1, unsigned int a2)
{
  unsigned __int128 v5; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x400000) != 0 )
  {
    v5 = (unsigned __int64)a1;
    Template_pq(a1, &NDKPI_ARM_CQ, (const GUID *)&v5, a1, a2);
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 16) + 24LL))(a1, a2);
}
