/*
 * XREFs of ?_SetEnrollmentInProgress@CPinSetting@DataModel@SystemSettings@@AEAAJE@Z @ 0x1802197FC
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_41f35fe82f46bd8d634007730610eac1_@@@details@wil@@QEAA@XZ @ 0x1801FFEEC (--1-$ScopeExitFn@V_lambda_41f35fe82f46bd8d634007730610eac1_@@@details@wil@@QEAA@XZ.c)
 *     ?Invoke@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020AA90 (-Invoke@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPinSetting::_SetEnrollmentInProgress(
        SystemSettings::DataModel::CPinSetting *this,
        char a2)
{
  if ( a2 != *((_BYTE *)this + 342) )
  {
    *((_BYTE *)this + 342) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AEB50);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180344A18);
  }
  return 0LL;
}
