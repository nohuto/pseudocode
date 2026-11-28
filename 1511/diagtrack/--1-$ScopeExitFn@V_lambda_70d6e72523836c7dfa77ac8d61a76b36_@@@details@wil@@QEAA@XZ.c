/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_70d6e72523836c7dfa77ac8d61a76b36_@@@details@wil@@QEAA@XZ @ 0x1800B72F4
 * Callers:
 *     _Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD_::_1_::dtor$0 @ 0x180095070 (_Microsoft--Diagnostics--Utils--GetRegistryKeyDWORD_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_70d6e72523836c7dfa77ac8d61a76b36_::operator() @ 0x1800807E4 (_lambda_70d6e72523836c7dfa77ac8d61a76b36_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_70d6e72523836c7dfa77ac8d61a76b36_>::~ScopeExitFn<_lambda_70d6e72523836c7dfa77ac8d61a76b36_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_70d6e72523836c7dfa77ac8d61a76b36_::operator()();
  }
}
