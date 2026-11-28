/*
 * XREFs of ?HandleNotification@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x180163190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)&stru_18028EEF8);
}
