/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::ResolveSource @ 0x180082680
 * Callers:
 *     sub_180040E00 @ 0x180040E00 (sub_180040E00.c)
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x1800824D4 (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::ResolveSource(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6)
{
  *a5 = 0LL;
  *a6 = 3;
  anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, 0LL);
  return 0LL;
}
