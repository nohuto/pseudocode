/*
 * XREFs of ?DoGenericAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800EBBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVCTrayAppInfo@23@_N@Z @ 0x1800ED0A0 (-SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVC.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::DoGenericAsyncWork(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this)
{
  int v2; // ebx
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  v2 = RoInitialize(1LL);
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton::SetTrayItemToggleValue(
    v3,
    *((struct SystemSettings::NotificationsDataModel::CTrayAppInfo **)this + 37),
    *((_BYTE *)this + 304));
  if ( v2 >= 0 )
    RoUninitialize(v5, v4, v6);
}
