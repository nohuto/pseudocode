/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_41f35fe82f46bd8d634007730610eac1_@@@details@wil@@QEAA@XZ @ 0x1801FFEEC
 * Callers:
 *     _SystemSettings::DataModel::CPinSetting::Invoke_::_1_::dtor$1 @ 0x18020AC10 (_SystemSettings--DataModel--CPinSetting--Invoke_--_1_--dtor$1.c)
 * Callees:
 *     ?_SetEnrollmentInProgress@CPinSetting@DataModel@SystemSettings@@AEAAJE@Z @ 0x1802197FC (-_SetEnrollmentInProgress@CPinSetting@DataModel@SystemSettings@@AEAAJE@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_41f35fe82f46bd8d634007730610eac1_>::~ScopeExitFn<_lambda_41f35fe82f46bd8d634007730610eac1_>(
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
