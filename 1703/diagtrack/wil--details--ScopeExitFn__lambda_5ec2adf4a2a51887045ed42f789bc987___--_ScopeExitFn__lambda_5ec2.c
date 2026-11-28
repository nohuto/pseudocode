/*
 * XREFs of wil::details::ScopeExitFn__lambda_5ec2adf4a2a51887045ed42f789bc987___::_ScopeExitFn__lambda_5ec2adf4a2a51887045ed42f789bc987___ @ 0x180151670
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$0 @ 0x180152749 (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_5ec2adf4a2a51887045ed42f789bc987_::operator() @ 0x18015195C (_lambda_5ec2adf4a2a51887045ed42f789bc987_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_5ec2adf4a2a51887045ed42f789bc987___::_ScopeExitFn__lambda_5ec2adf4a2a51887045ed42f789bc987___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_5ec2adf4a2a51887045ed42f789bc987_::operator()();
  }
  return result;
}
