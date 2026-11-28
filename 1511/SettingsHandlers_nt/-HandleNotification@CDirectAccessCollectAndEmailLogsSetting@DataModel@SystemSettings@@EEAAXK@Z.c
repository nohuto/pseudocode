/*
 * XREFs of ?HandleNotification@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXK@Z @ 0x1801AEE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::HandleNotification(
        RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 27, (const WCHAR *)L"IsApplicable");
}
