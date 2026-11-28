/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_6a6bed0b46f027fec1e09f0bea9211f6_@@@details@wil@@QEAA@XZ @ 0x1800C3D40
 * Callers:
 *     _Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD_::_1_::dtor$1 @ 0x18008F8F2 (_Microsoft--Diagnostics--Utils--SetRegistryKeyQWORD_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_6a6bed0b46f027fec1e09f0bea9211f6_::operator() @ 0x180081A8C (_lambda_6a6bed0b46f027fec1e09f0bea9211f6_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_6a6bed0b46f027fec1e09f0bea9211f6_>::~ScopeExitFn<_lambda_6a6bed0b46f027fec1e09f0bea9211f6_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_6a6bed0b46f027fec1e09f0bea9211f6_::operator()();
  }
}
