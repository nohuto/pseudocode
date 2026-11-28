/*
 * XREFs of wil::details::ScopeExitFn__lambda_428c7c789d911abd4d8ed89c33e1c338___::_ScopeExitFn__lambda_428c7c789d911abd4d8ed89c33e1c338___ @ 0x1800A2150
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_1_::dtor$0 @ 0x1800A3764 (_Microsoft--Diagnostics--UtcApiManager--DownloadLatestSettingsForNamespaceImpl_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_428c7c789d911abd4d8ed89c33e1c338_::operator() @ 0x1800A2514 (_lambda_428c7c789d911abd4d8ed89c33e1c338_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_428c7c789d911abd4d8ed89c33e1c338___::_ScopeExitFn__lambda_428c7c789d911abd4d8ed89c33e1c338___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_428c7c789d911abd4d8ed89c33e1c338_::operator()();
  }
  return result;
}
