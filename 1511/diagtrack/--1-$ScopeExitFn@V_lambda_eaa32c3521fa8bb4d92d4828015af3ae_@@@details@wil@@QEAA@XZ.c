/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@details@wil@@QEAA@XZ @ 0x1800BC9CC
 * Callers:
 *     _Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD_::_1_::dtor$0 @ 0x18008F702 (_Microsoft--Diagnostics--Utils--GetRegistryKeyQWORD_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_eaa32c3521fa8bb4d92d4828015af3ae_::operator() @ 0x180082C3C (_lambda_eaa32c3521fa8bb4d92d4828015af3ae_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_eaa32c3521fa8bb4d92d4828015af3ae_>::~ScopeExitFn<_lambda_eaa32c3521fa8bb4d92d4828015af3ae_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_eaa32c3521fa8bb4d92d4828015af3ae_::operator()();
  }
}
