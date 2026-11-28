/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_6b2d4c9be4701d2e0bcbd8d86795338c_@@@details@wil@@QEAA@XZ @ 0x1800AA9A4
 * Callers:
 *     _Microsoft::Diagnostics::CUtcApiManager::GetActiveTraceRuntime_::_1_::dtor$0 @ 0x1800ACCC3 (_Microsoft--Diagnostics--CUtcApiManager--GetActiveTraceRuntime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_6b2d4c9be4701d2e0bcbd8d86795338c_::operator() @ 0x1800AB034 (_lambda_6b2d4c9be4701d2e0bcbd8d86795338c_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_6b2d4c9be4701d2e0bcbd8d86795338c_>::~ScopeExitFn<_lambda_6b2d4c9be4701d2e0bcbd8d86795338c_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_6b2d4c9be4701d2e0bcbd8d86795338c_::operator()();
  }
  return result;
}
