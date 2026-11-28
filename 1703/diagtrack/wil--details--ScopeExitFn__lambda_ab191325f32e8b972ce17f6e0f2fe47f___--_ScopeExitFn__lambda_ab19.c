/*
 * XREFs of wil::details::ScopeExitFn__lambda_ab191325f32e8b972ce17f6e0f2fe47f___::_ScopeExitFn__lambda_ab191325f32e8b972ce17f6e0f2fe47f___ @ 0x1801489BC
 * Callers:
 *     _Microsoft::Diagnostics::CAlternativeSlot::TryPreemptTrace_::_1_::dtor$1 @ 0x18014AE20 (_Microsoft--Diagnostics--CAlternativeSlot--TryPreemptTrace_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_ab191325f32e8b972ce17f6e0f2fe47f_::operator() @ 0x1801489D4 (_lambda_ab191325f32e8b972ce17f6e0f2fe47f_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_ab191325f32e8b972ce17f6e0f2fe47f___::_ScopeExitFn__lambda_ab191325f32e8b972ce17f6e0f2fe47f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_ab191325f32e8b972ce17f6e0f2fe47f_::operator()();
  }
  return result;
}
