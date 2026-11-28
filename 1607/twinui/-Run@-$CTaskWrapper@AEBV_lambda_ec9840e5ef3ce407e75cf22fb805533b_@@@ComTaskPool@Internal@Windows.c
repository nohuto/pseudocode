/*
 * XREFs of ?Run@?$CTaskWrapper@AEBV_lambda_ec9840e5ef3ce407e75cf22fb805533b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180042750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ec9840e5ef3ce407e75cf22fb805533b_ const &>::Run(
        __int64 a1)
{
  return SHRegSetDWORD(
           *(HKEY *)(*(_QWORD *)(a1 + 16) + 160LL),
           *(const unsigned __int16 **)(*(_QWORD *)(a1 + 24) + 8LL),
           L"PreferredLaunchWindowingMode",
           *(_DWORD *)(a1 + 32));
}
