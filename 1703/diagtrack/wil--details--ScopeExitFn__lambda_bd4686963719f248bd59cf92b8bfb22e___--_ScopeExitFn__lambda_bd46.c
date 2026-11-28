/*
 * XREFs of wil::details::ScopeExitFn__lambda_bd4686963719f248bd59cf92b8bfb22e___::_ScopeExitFn__lambda_bd4686963719f248bd59cf92b8bfb22e___ @ 0x1800F6150
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800F703C (-DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_1_::dtor$0 @ 0x1800F7394 (_Microsoft--Diagnostics--CUtcApiManager--DownloadLatestSettingsForNamespaceImpl_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_bd4686963719f248bd59cf92b8bfb22e_::operator() @ 0x1800F68F8 (_lambda_bd4686963719f248bd59cf92b8bfb22e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_bd4686963719f248bd59cf92b8bfb22e___::_ScopeExitFn__lambda_bd4686963719f248bd59cf92b8bfb22e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_bd4686963719f248bd59cf92b8bfb22e_::operator()();
  }
  return result;
}
