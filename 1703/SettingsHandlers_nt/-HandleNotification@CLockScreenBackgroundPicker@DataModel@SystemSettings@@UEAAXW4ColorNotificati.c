/*
 * XREFs of ?HandleNotification@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAXW4ColorNotification@Personalization@3@@Z @ 0x1801D6C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 272),
    (const WCHAR *)&stru_1802F59A0);
}
