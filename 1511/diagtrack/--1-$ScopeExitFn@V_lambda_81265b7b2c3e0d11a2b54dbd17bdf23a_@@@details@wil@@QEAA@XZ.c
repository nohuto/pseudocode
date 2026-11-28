/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_81265b7b2c3e0d11a2b54dbd17bdf23a_@@@details@wil@@QEAA@XZ @ 0x1800B7314
 * Callers:
 *     _Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD_::_1_::dtor$1 @ 0x18008F889 (_Microsoft--Diagnostics--Utils--SetRegistryKeyDWORD_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_81265b7b2c3e0d11a2b54dbd17bdf23a_::operator() @ 0x180080EC4 (_lambda_81265b7b2c3e0d11a2b54dbd17bdf23a_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_81265b7b2c3e0d11a2b54dbd17bdf23a_>::~ScopeExitFn<_lambda_81265b7b2c3e0d11a2b54dbd17bdf23a_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_81265b7b2c3e0d11a2b54dbd17bdf23a_::operator()();
  }
}
