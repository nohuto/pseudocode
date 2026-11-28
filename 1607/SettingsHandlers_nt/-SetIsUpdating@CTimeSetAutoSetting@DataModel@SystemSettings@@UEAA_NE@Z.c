/*
 * XREFs of ?SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z @ 0x1800FDB70
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x18005B290 (-SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z.c)
 */

char __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::SetIsUpdating(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        char a2)
{
  char IsUpdating; // bl

  IsUpdating = SystemSettings::DataModel::CSettingBase::SetIsUpdating(this, a2);
  if ( IsUpdating )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180344A18);
  return IsUpdating;
}
