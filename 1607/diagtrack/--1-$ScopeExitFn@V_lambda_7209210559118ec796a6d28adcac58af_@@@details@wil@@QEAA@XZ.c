/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_7209210559118ec796a6d28adcac58af_@@@details@wil@@QEAA@XZ @ 0x18007C210
 * Callers:
 *     _Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD_::_1_::dtor$1 @ 0x180056BF8 (_Microsoft--Diagnostics--Utils--SetRegistryKeyDWORD_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_7209210559118ec796a6d28adcac58af_::operator() @ 0x18001D198 (_lambda_7209210559118ec796a6d28adcac58af_--operator().c)
 */

TLG_STATUS __fastcall wil::details::ScopeExitFn<_lambda_7209210559118ec796a6d28adcac58af_>::~ScopeExitFn<_lambda_7209210559118ec796a6d28adcac58af_>(
        __int64 a1)
{
  TLG_STATUS result; // eax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_7209210559118ec796a6d28adcac58af_::operator()((int **)a1);
  }
  return result;
}
