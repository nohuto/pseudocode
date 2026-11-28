/*
 * XREFs of wil::details::ScopeExitFn__lambda_14b8b82bd1fbfe834cf11ed15b4628d6___::_ScopeExitFn__lambda_14b8b82bd1fbfe834cf11ed15b4628d6___ @ 0x1800CBAF0
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::PerformNamespaceDownload_::_1_::dtor$15 @ 0x18008E4AB (_Microsoft--Diagnostics--CSettingsManager--PerformNamespaceDownload_--_1_--dtor$15.c)
 * Callees:
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180007D38 (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_14b8b82bd1fbfe834cf11ed15b4628d6___::_ScopeExitFn__lambda_14b8b82bd1fbfe834cf11ed15b4628d6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::CSettingsEndpoint::PersistToRegistry(*(Microsoft::Diagnostics::CSettingsEndpoint **)a1);
  }
  return result;
}
