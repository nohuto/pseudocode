/*
 * XREFs of wil::details::ScopeExitFn__lambda_fcf0a436ad5121855d4dcb888bf52d44___::_ScopeExitFn__lambda_fcf0a436ad5121855d4dcb888bf52d44___ @ 0x18000D970
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$9 @ 0x18000E31B (_Microsoft--Diagnostics--EscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$9.c)
 * Callees:
 *     _lambda_fcf0a436ad5121855d4dcb888bf52d44_::operator() @ 0x18000D9D8 (_lambda_fcf0a436ad5121855d4dcb888bf52d44_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_fcf0a436ad5121855d4dcb888bf52d44___::_ScopeExitFn__lambda_fcf0a436ad5121855d4dcb888bf52d44___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_fcf0a436ad5121855d4dcb888bf52d44_::operator()();
  }
  return result;
}
