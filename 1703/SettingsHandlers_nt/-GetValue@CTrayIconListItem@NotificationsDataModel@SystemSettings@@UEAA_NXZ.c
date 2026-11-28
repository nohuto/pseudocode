/*
 * XREFs of ?GetValue@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800C70B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::GetValue(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this)
{
  (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayIconListItem *, const WCHAR *, SystemSettings::NotificationsDataModel::CTrayIconListItem *))(*(_QWORD *)this + 280LL))(
    this,
    L"Value",
    this);
  return *((_BYTE *)this + 304);
}
