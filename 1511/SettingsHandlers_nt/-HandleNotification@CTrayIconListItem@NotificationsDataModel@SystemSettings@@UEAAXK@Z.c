/*
 * XREFs of ?HandleNotification@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXK@Z @ 0x1800E5960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::HandleNotification(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 31, (const WCHAR *)&stru_18028EEF8);
}
