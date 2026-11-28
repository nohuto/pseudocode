/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_5fa55bd4597c7cb5180aec89822ea1ab_@@@details@wil@@QEAA@XZ @ 0x1801FFF10
 * Callers:
 *     _SystemSettings::DataModel::CAddPinSetting::Invoke_::_1_::dtor$1 @ 0x18020970D (_SystemSettings--DataModel--CAddPinSetting--Invoke_--_1_--dtor$1.c)
 * Callees:
 *     ?_SetEnrollmentInProgress@CAddPinSetting@DataModel@SystemSettings@@AEAAJE@Z @ 0x1802197BC (-_SetEnrollmentInProgress@CAddPinSetting@DataModel@SystemSettings@@AEAAJE@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_5fa55bd4597c7cb5180aec89822ea1ab_>::~ScopeExitFn<_lambda_5fa55bd4597c7cb5180aec89822ea1ab_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return SystemSettings::DataModel::CAddPinSetting::_SetEnrollmentInProgress(
             *(SystemSettings::DataModel::CAddPinSetting **)a1,
             0);
  }
  return result;
}
