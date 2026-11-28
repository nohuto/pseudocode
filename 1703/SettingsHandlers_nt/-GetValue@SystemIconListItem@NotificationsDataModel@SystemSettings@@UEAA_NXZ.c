/*
 * XREFs of ?GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800CAC80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::GetValue(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::SystemIconListItem *, const WCHAR *, SystemSettings::NotificationsDataModel::SystemIconListItem *))(*(_QWORD *)this + 280LL))(
    this,
    L"Value",
    this);
  return *((_BYTE *)this + 272);
}
