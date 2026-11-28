/*
 * XREFs of wil::details::ScopeExitFn__lambda_23cc8a933e1655d031f2733b6b941dc2___::_ScopeExitFn__lambda_23cc8a933e1655d031f2733b6b941dc2___ @ 0x18014AEE8
 * Callers:
 *     _Microsoft::Diagnostics::CAotSlot::IsAotPermitted_::_1_::dtor$0 @ 0x18014B755 (_Microsoft--Diagnostics--CAotSlot--IsAotPermitted_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_23cc8a933e1655d031f2733b6b941dc2_::operator() @ 0x18014AF28 (_lambda_23cc8a933e1655d031f2733b6b941dc2_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_23cc8a933e1655d031f2733b6b941dc2___::_ScopeExitFn__lambda_23cc8a933e1655d031f2733b6b941dc2___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_23cc8a933e1655d031f2733b6b941dc2_::operator()();
  }
  return result;
}
