/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_931311914d98f506b73c6b1faa72fbfa_@@@details@wil@@QEAA@XZ @ 0x1801D4410
 * Callers:
 *     _SystemSettings::DataModel::CAddPinSetting::Invoke_::_1_::dtor$1 @ 0x1801DD95D (_SystemSettings--DataModel--CAddPinSetting--Invoke_--_1_--dtor$1.c)
 * Callees:
 *     ?_SetEnrollmentInProgress@CAddPinSetting@DataModel@SystemSettings@@AEAAJE@Z @ 0x1801EC3B8 (-_SetEnrollmentInProgress@CAddPinSetting@DataModel@SystemSettings@@AEAAJE@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_931311914d98f506b73c6b1faa72fbfa_>::~ScopeExitFn<_lambda_931311914d98f506b73c6b1faa72fbfa_>(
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
