/*
 * XREFs of ?HandleNotification@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800F2D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CPCSystemRenamePC::HandleNotification(
        SystemSettings::DataModel::CPCSystemRenamePC *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CPCSystemRenamePC *)((char *)this - 208),
    (const WCHAR *)&stru_1802F59A0);
}
