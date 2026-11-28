/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_f2a3ac724cd667e275101929192025af_@@@details@wil@@QEAA@XZ @ 0x1800CD7C4
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl_::_1_::dtor$7 @ 0x1800CEFD4 (_Microsoft--Diagnostics--CEscalationWorkItem--ExecuteImpl_--_1_--dtor$7.c)
 * Callees:
 *     _lambda_f2a3ac724cd667e275101929192025af_::operator() @ 0x1800CD7E4 (_lambda_f2a3ac724cd667e275101929192025af_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_f2a3ac724cd667e275101929192025af_>::~ScopeExitFn<_lambda_f2a3ac724cd667e275101929192025af_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_f2a3ac724cd667e275101929192025af_::operator()();
  }
  return result;
}
