/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@details@wil@@QEAA@XZ @ 0x1800F3CA0
 * Callers:
 *     _Microsoft::Diagnostics::CAlternativeSlot::TryPreemptTrace_::_1_::dtor$1 @ 0x1800F4D1B (_Microsoft--Diagnostics--CAlternativeSlot--TryPreemptTrace_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_56241a382c153e86c23ca3e9e69bdef1_::operator() @ 0x1800F3CC0 (_lambda_56241a382c153e86c23ca3e9e69bdef1_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_56241a382c153e86c23ca3e9e69bdef1_>::~ScopeExitFn<_lambda_56241a382c153e86c23ca3e9e69bdef1_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_56241a382c153e86c23ca3e9e69bdef1_::operator()();
  }
  return result;
}
