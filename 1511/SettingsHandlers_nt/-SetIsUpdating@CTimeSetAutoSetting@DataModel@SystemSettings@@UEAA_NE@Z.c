/*
 * XREFs of ?SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z @ 0x1800F6740
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x1800261F0 (-SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z.c)
 */

char __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::SetIsUpdating(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        char a2)
{
  char IsUpdating; // bl

  IsUpdating = SystemSettings::DataModel::CSettingBase::SetIsUpdating(this, a2);
  if ( IsUpdating )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18028EEF8);
  return IsUpdating;
}
