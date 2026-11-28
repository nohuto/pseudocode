/*
 * XREFs of NdkpiGetPrivilegedMemoryRegionToken @ 0x1C019A2F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pqqq @ 0x1C011AD9C (Template_pqqq.c)
 */

NTSTATUS __fastcall NdkpiGetPrivilegedMemoryRegionToken(unsigned __int64 a1, _DWORD *a2)
{
  NTSTATUS result; // eax
  __int64 v5; // rcx
  unsigned __int128 v6; // [rsp+40h] [rbp-28h] BYREF

  result = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 56LL))();
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x400000) != 0 )
  {
    v6 = a1;
    return Template_pqqq(v5, &NDKPI_GET_TOKEN, (const GUID *)&v6, a1, 6, 2, *a2);
  }
  return result;
}
