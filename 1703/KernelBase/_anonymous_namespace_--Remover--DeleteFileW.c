/*
 * XREFs of _anonymous_namespace_::Remover::DeleteFileW @ 0x1800CD710
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x1800CD980 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     SetFileAttributesW @ 0x18006B870 (SetFileAttributesW.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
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
