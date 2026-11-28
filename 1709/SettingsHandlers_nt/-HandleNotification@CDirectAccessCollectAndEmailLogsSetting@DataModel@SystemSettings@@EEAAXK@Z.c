/*
 * XREFs of ?HandleNotification@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXK@Z @ 0x1800985D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::HandleNotification(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *)((char *)this - 248),
    (const WCHAR *)L"IsApplicable");
}
