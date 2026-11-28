/*
 * XREFs of ?HandleNotification@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAXK@Z @ 0x1801CAB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CPCSystemRenamePC::HandleNotification(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 26, (const WCHAR *)&stru_180344A18);
}
