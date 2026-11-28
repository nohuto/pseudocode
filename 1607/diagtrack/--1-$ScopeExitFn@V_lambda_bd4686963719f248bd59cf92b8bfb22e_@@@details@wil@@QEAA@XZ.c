/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_bd4686963719f248bd59cf92b8bfb22e_@@@details@wil@@QEAA@XZ @ 0x1800AAA40
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800AB8F8 (-DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_1_::dtor$0 @ 0x1800ABC2E (_Microsoft--Diagnostics--CUtcApiManager--DownloadLatestSettingsForNamespaceImpl_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_bd4686963719f248bd59cf92b8bfb22e_::operator() @ 0x1800AB1A8 (_lambda_bd4686963719f248bd59cf92b8bfb22e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_bd4686963719f248bd59cf92b8bfb22e_>::~ScopeExitFn<_lambda_bd4686963719f248bd59cf92b8bfb22e_>(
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
