/*
 * XREFs of ?HandleNotification@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800E7A30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::HandleNotification(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CTimeZoneInfoSetting *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CTimeZoneInfoSetting *)((char *)this - 208),
    L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_1802F59A0);
}
