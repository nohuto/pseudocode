/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_fb3495311920eaa99d07f3dc7c6e2e9a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180597F40
 * Callers:
 *     <none>
 * Callees:
 *     ?s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z @ 0x180599668 (-s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_fb3495311920eaa99d07f3dc7c6e2e9a_>::Run(
        __int64 a1)
{
  CPinToStartScreen::s_DoPinUnpin(*(const unsigned __int16 **)(a1 + 16), *(_DWORD *)(a1 + 24));
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
}
