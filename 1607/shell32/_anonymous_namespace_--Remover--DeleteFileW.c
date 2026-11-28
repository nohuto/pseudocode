/*
 * XREFs of _anonymous_namespace_::Remover::DeleteFileW @ 0x18052B964
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x18052BC30 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     SetFileAttributesW_0 @ 0x1801A3ADC (SetFileAttributesW_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

ULONG __fastcall anonymous_namespace_::Remover::DeleteFileW(
        unsigned int (__fastcall **a1)(const WCHAR *),
        const WCHAR *a2,
        _DWORD *a3)
{
  if ( ((*a3 & 1) == 0 || SetFileAttributesW_0(a2, *a3 & 0xFFFFFFFE)) && (*a1)(a2) )
    return 0;
  else
    return RtlGetLastWin32Error();
}
