/*
 * XREFs of wil::details::ScopeExitFn__lambda_a013d2c38610b8e6a3961c6a439451e2___::_ScopeExitFn__lambda_a013d2c38610b8e6a3961c6a439451e2___ @ 0x1800F60F0
 * Callers:
 *     _Microsoft::Diagnostics::CUtcApiManager::IsTraceRunning_::_1_::dtor$0 @ 0x1800F9F9F (_Microsoft--Diagnostics--CUtcApiManager--IsTraceRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a013d2c38610b8e6a3961c6a439451e2_::operator() @ 0x1800F6750 (_lambda_a013d2c38610b8e6a3961c6a439451e2_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a013d2c38610b8e6a3961c6a439451e2___::_ScopeExitFn__lambda_a013d2c38610b8e6a3961c6a439451e2___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_a013d2c38610b8e6a3961c6a439451e2_::operator()();
  }
  return result;
}
