/*
 * XREFs of wil::details::ScopeExitFn__lambda_201cfbd5934b472e6bc8ae5af40e714d___::_ScopeExitFn__lambda_201cfbd5934b472e6bc8ae5af40e714d___ @ 0x1800F60A8
 * Callers:
 *     _Microsoft::Diagnostics::CUtcApiManager::ForceUpload_::_1_::dtor$0 @ 0x1800F89D9 (_Microsoft--Diagnostics--CUtcApiManager--ForceUpload_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_201cfbd5934b472e6bc8ae5af40e714d_::operator() @ 0x1800F654C (_lambda_201cfbd5934b472e6bc8ae5af40e714d_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_201cfbd5934b472e6bc8ae5af40e714d___::_ScopeExitFn__lambda_201cfbd5934b472e6bc8ae5af40e714d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_201cfbd5934b472e6bc8ae5af40e714d_::operator()();
  }
  return result;
}
