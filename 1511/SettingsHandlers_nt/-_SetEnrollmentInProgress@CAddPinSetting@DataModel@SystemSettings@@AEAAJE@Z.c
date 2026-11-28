/*
 * XREFs of ?_SetEnrollmentInProgress@CAddPinSetting@DataModel@SystemSettings@@AEAAJE@Z @ 0x1801EC3B8
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_931311914d98f506b73c6b1faa72fbfa_@@@details@wil@@QEAA@XZ @ 0x1801D4410 (--1-$ScopeExitFn@V_lambda_931311914d98f506b73c6b1faa72fbfa_@@@details@wil@@QEAA@XZ.c)
 *     ?Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DD750 (-Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::_SetEnrollmentInProgress(
        SystemSettings::DataModel::CAddPinSetting *this,
        char a2)
{
  if ( a2 != *((_BYTE *)this + 225) )
  {
    *((_BYTE *)this + 225) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E950);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18028EEF8);
  }
  return 0LL;
}
