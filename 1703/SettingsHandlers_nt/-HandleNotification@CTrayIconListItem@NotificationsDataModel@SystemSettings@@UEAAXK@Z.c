/*
 * XREFs of ?HandleNotification@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXK@Z @ 0x1800C7230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::NotificationsDataModel::CTrayIconListItem *)((char *)this - 264),
    (const WCHAR *)&stru_1802F59A0);
}
