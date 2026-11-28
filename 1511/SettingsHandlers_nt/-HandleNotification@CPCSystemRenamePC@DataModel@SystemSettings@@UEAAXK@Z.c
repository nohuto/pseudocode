/*
 * XREFs of ?HandleNotification@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800E3AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CPCSystemRenamePC::HandleNotification(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 24, (const WCHAR *)&stru_18028EEF8);
}
