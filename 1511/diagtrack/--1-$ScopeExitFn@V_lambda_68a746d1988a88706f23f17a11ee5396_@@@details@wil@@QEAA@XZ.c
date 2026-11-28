/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_68a746d1988a88706f23f17a11ee5396_@@@details@wil@@QEAA@XZ @ 0x1800E0F6C
 * Callers:
 *     _Microsoft::Diagnostics::CServiceStatusFilter::IsSatisfied_::_1_::dtor$0 @ 0x1800E135B (_Microsoft--Diagnostics--CServiceStatusFilter--IsSatisfied_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_68a746d1988a88706f23f17a11ee5396_::operator() @ 0x1800E0FB4 (_lambda_68a746d1988a88706f23f17a11ee5396_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_68a746d1988a88706f23f17a11ee5396_>::~ScopeExitFn<_lambda_68a746d1988a88706f23f17a11ee5396_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_68a746d1988a88706f23f17a11ee5396_::operator()();
  }
  return result;
}
