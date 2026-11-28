/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_dc6a079022856083cbdc7b8dd940e29f_@@@details@wil@@QEAA@XZ @ 0x1800FA704
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$0 @ 0x1800FB189 (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_dc6a079022856083cbdc7b8dd940e29f_::operator() @ 0x1800FA854 (_lambda_dc6a079022856083cbdc7b8dd940e29f_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_dc6a079022856083cbdc7b8dd940e29f_>::~ScopeExitFn<_lambda_dc6a079022856083cbdc7b8dd940e29f_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_dc6a079022856083cbdc7b8dd940e29f_::operator()();
  }
  return result;
}
