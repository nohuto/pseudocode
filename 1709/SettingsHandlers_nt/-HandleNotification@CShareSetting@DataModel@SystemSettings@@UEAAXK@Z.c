/*
 * XREFs of ?HandleNotification@CShareSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800B0D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CShareSetting::HandleNotification(
        SystemSettings::DataModel::CShareSetting *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CShareSetting *)((char *)this - 224),
    (const WCHAR *)&stru_1802AB650);
}
