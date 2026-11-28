/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_c1859c81f37462f55c44c2f97864c32c_@@@details@wil@@QEAA@XZ @ 0x1801FFF58
 * Callers:
 *     _SystemSettings::DataModel::CollectValidCredentials_::_1_::dtor$0 @ 0x180202CAE (_SystemSettings--DataModel--CollectValidCredentials_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall wil::details::ScopeExitFn<_lambda_c1859c81f37462f55c44c2f97864c32c_>::~ScopeExitFn<_lambda_c1859c81f37462f55c44c2f97864c32c_>(
        __int64 a1)
{
  NTSTATUS result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return LsaDeregisterLogonProcess(*(HANDLE *)a1);
  }
  return result;
}
