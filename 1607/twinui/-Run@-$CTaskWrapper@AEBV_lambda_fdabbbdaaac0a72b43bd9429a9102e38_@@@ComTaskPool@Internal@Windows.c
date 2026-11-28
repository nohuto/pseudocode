/*
 * XREFs of ?Run@?$CTaskWrapper@AEBV_lambda_fdabbbdaaac0a72b43bd9429a9102e38_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180343B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_fdabbbdaaac0a72b43bd9429a9102e38_ const &>::Run(
        __int64 a1)
{
  return RegDeleteKeyW(*(HKEY *)(*(_QWORD *)(a1 + 16) + 152LL), *(LPCWSTR *)(*(_QWORD *)(a1 + 24) + 8LL));
}
