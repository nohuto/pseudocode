/*
 * XREFs of NdkpiArmCq @ 0x1C018EF80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_pq @ 0x1C011ABDC (Template_pq.c)
 */

__int64 __fastcall NdkpiArmCq(__int64 a1, unsigned int a2)
{
  unsigned __int128 v5; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    v5 = (unsigned __int64)a1;
    Template_pq(a1, &NDKPI_ARM_CQ, (const GUID *)&v5, a1, a2);
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 16) + 24LL))(a1, a2);
}
