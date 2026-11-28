/*
 * XREFs of ?_SetEnrollmentInProgress@CAddPinSetting@DataModel@SystemSettings@@AEAAJE@Z @ 0x1802197BC
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_5fa55bd4597c7cb5180aec89822ea1ab_@@@details@wil@@QEAA@XZ @ 0x1801FFF10 (--1-$ScopeExitFn@V_lambda_5fa55bd4597c7cb5180aec89822ea1ab_@@@details@wil@@QEAA@XZ.c)
 *     ?Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209620 (-Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::_SetEnrollmentInProgress(
        SystemSettings::DataModel::CAddPinSetting *this,
        char a2)
{
  if ( a2 != *((_BYTE *)this + 241) )
  {
    *((_BYTE *)this + 241) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AEB50);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180344A18);
  }
  return 0LL;
}
