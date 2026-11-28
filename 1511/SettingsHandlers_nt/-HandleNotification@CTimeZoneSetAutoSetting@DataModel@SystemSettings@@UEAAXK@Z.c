/*
 * XREFs of ?HandleNotification@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800F63F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::HandleNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = this - 27;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 27, (const WCHAR *)&stru_18028EEF8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
