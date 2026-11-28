/*
 * XREFs of _anonymous_namespace_::Remover::DeleteFileW @ 0x1800BB280
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x1800BB500 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     SetFileAttributesW @ 0x180067F40 (SetFileAttributesW.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

ULONG __fastcall anonymous_namespace_::Remover::DeleteFileW(
        unsigned int (__fastcall **a1)(const WCHAR *),
        const WCHAR *a2,
        _DWORD *a3)
{
  if ( ((*a3 & 1) == 0 || SetFileAttributesW(a2, *a3 & 0xFFFFFFFE)) && (*a1)(a2) )
    return 0;
  else
    return RtlGetLastWin32Error();
}
