/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_ee8e3aa556091ba236eea306359a4fe6_@@@details@wil@@QEAA@XZ @ 0x1801D4478
 * Callers:
 *     _SystemSettings::DataModel::CollectValidCredentials_::_1_::dtor$0 @ 0x1801D7778 (_SystemSettings--DataModel--CollectValidCredentials_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall wil::details::ScopeExitFn<_lambda_ee8e3aa556091ba236eea306359a4fe6_>::~ScopeExitFn<_lambda_ee8e3aa556091ba236eea306359a4fe6_>(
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
