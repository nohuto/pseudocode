/*
 * XREFs of ?HandleNotification@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1801AF890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::HandleNotification(
        SystemSettings::DataModel::CShareHistoryCountSetting *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CShareHistoryCountSetting *)((char *)this - 200),
    (const WCHAR *)&stru_1802F59A0);
}
