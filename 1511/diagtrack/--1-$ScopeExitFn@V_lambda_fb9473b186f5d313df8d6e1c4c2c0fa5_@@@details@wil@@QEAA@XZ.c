/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_fb9473b186f5d313df8d6e1c4c2c0fa5_@@@details@wil@@QEAA@XZ @ 0x1800B7334
 * Callers:
 *     _Microsoft::Diagnostics::Utils::GetRegistryKeyString_::_1_::dtor$0 @ 0x180091BD5 (_Microsoft--Diagnostics--Utils--GetRegistryKeyString_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_fb9473b186f5d313df8d6e1c4c2c0fa5_::operator() @ 0x18007FC00 (_lambda_fb9473b186f5d313df8d6e1c4c2c0fa5_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_fb9473b186f5d313df8d6e1c4c2c0fa5_>::~ScopeExitFn<_lambda_fb9473b186f5d313df8d6e1c4c2c0fa5_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    lambda_fb9473b186f5d313df8d6e1c4c2c0fa5_::operator()();
  }
}
