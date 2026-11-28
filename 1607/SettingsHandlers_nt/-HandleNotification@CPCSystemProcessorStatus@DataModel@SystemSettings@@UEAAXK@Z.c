/*
 * XREFs of ?HandleNotification@CPCSystemProcessorStatus@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800F9080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CPCSystemProcessorStatus::HandleNotification(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 25, L"Value");
}
