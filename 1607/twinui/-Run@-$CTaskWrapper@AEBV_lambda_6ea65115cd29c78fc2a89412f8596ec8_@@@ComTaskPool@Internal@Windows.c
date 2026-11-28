/*
 * XREFs of ?Run@?$CTaskWrapper@AEBV_lambda_6ea65115cd29c78fc2a89412f8596ec8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180152830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6ea65115cd29c78fc2a89412f8596ec8_ const &>::Run(
        __int64 a1)
{
  return RegDeleteValueW(*(HKEY *)(*(_QWORD *)(a1 + 16) + 144LL), *(LPCWSTR *)(*(_QWORD *)(a1 + 24) + 8LL));
}
