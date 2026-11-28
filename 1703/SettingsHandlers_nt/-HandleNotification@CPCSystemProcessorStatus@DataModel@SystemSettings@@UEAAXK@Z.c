/*
 * XREFs of ?HandleNotification@CPCSystemProcessorStatus@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800D4230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CPCSystemProcessorStatus::HandleNotification(
        SystemSettings::DataModel::CPCSystemProcessorStatus *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CPCSystemProcessorStatus *)((char *)this - 200),
    L"Value");
}
