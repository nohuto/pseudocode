/*
 * XREFs of wil::details::ScopeExitFn__lambda_51879cd7b40189a76f095d51908e894a___::_ScopeExitFn__lambda_51879cd7b40189a76f095d51908e894a___ @ 0x1800A2180
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_1_::dtor$0 @ 0x1800A7D10 (_Microsoft--Diagnostics--UtcApiManager--IsEscalationRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_51879cd7b40189a76f095d51908e894a_::operator() @ 0x1800A2684 (_lambda_51879cd7b40189a76f095d51908e894a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_51879cd7b40189a76f095d51908e894a___::_ScopeExitFn__lambda_51879cd7b40189a76f095d51908e894a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_51879cd7b40189a76f095d51908e894a_::operator()();
  }
  return result;
}
