/*
 * XREFs of NdkpiGetPrivilegedMemoryRegionToken @ 0x1C0191600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_pqqq @ 0x1C011C720 (Template_pqqq.c)
 */

NTSTATUS __fastcall NdkpiGetPrivilegedMemoryRegionToken(unsigned __int64 a1, _DWORD *a2)
{
  NTSTATUS result; // eax
  __int64 v5; // rcx
  unsigned __int128 v6; // [rsp+40h] [rbp-28h] BYREF

  result = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 56LL))();
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    v6 = a1;
    return Template_pqqq(v5, &NDKPI_GET_TOKEN, (const GUID *)&v6, a1, 6, 2, *a2);
  }
  return result;
}
