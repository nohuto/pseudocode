/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e9f94e463d6ac9344e1a8deb7de745f1_@@@details@wil@@QEAA@XZ @ 0x18007C230
 * Callers:
 *     _Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD_::_1_::dtor$0 @ 0x180056DA0 (_Microsoft--Diagnostics--Utils--GetRegistryKeyDWORD_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_e9f94e463d6ac9344e1a8deb7de745f1_::operator() @ 0x18001CC2C (_lambda_e9f94e463d6ac9344e1a8deb7de745f1_--operator().c)
 */

TLG_STATUS __fastcall wil::details::ScopeExitFn<_lambda_e9f94e463d6ac9344e1a8deb7de745f1_>::~ScopeExitFn<_lambda_e9f94e463d6ac9344e1a8deb7de745f1_>(
        __int64 a1)
{
  TLG_STATUS result; // eax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_e9f94e463d6ac9344e1a8deb7de745f1_::operator()((int **)a1);
  }
  return result;
}
