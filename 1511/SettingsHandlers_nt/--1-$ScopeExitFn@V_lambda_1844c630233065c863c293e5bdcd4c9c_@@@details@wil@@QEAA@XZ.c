/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_1844c630233065c863c293e5bdcd4c9c_@@@details@wil@@QEAA@XZ @ 0x1801D43C8
 * Callers:
 *     _SystemSettings::DataModel::CPinSetting::Invoke_::_1_::dtor$1 @ 0x1801DEB00 (_SystemSettings--DataModel--CPinSetting--Invoke_--_1_--dtor$1.c)
 * Callees:
 *     ?_SetEnrollmentInProgress@CPinSetting@DataModel@SystemSettings@@AEAAJE@Z @ 0x1801EC3F8 (-_SetEnrollmentInProgress@CPinSetting@DataModel@SystemSettings@@AEAAJE@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_1844c630233065c863c293e5bdcd4c9c_>::~ScopeExitFn<_lambda_1844c630233065c863c293e5bdcd4c9c_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return SystemSettings::DataModel::CPinSetting::_SetEnrollmentInProgress(
             *(SystemSettings::DataModel::CPinSetting **)a1,
             0);
  }
  return result;
}
