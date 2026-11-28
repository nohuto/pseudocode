/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_d750c5bd8fd18cab871df9d57b8a76c8_@@@details@wil@@QEAA@XZ @ 0x1800B9650
 * Callers:
 *     _Microsoft::Diagnostics::Utils::SetRegistryKeyString_::_1_::dtor$1 @ 0x18008F4F1 (_Microsoft--Diagnostics--Utils--SetRegistryKeyString_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_d750c5bd8fd18cab871df9d57b8a76c8_::operator() @ 0x1800848D0 (_lambda_d750c5bd8fd18cab871df9d57b8a76c8_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_d750c5bd8fd18cab871df9d57b8a76c8_>::~ScopeExitFn<_lambda_d750c5bd8fd18cab871df9d57b8a76c8_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_d750c5bd8fd18cab871df9d57b8a76c8_::operator()();
  }
}
