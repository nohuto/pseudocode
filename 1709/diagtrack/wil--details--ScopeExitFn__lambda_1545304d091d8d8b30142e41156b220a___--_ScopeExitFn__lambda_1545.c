/*
 * XREFs of wil::details::ScopeExitFn__lambda_1545304d091d8d8b30142e41156b220a___::_ScopeExitFn__lambda_1545304d091d8d8b30142e41156b220a___ @ 0x18007C644
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$19 @ 0x18008A79B (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$19.c)
 * Callees:
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18008ACA4 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_1545304d091d8d8b30142e41156b220a___::_ScopeExitFn__lambda_1545304d091d8d8b30142e41156b220a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry(*(Microsoft::Diagnostics::SettingsEndpoint **)a1);
  }
  return result;
}
