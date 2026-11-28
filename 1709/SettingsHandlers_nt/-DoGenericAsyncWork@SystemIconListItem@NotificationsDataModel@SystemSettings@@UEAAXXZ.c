/*
 * XREFs of ?DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B7030
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z @ 0x1800B83DC (-SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPE.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::DoGenericAsyncWork(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  SystemSettings::NotificationsDataModel::SystemSettingsSingleton *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // [rsp+40h] [rbp+8h]

  v5 = RoInitialize(1LL);
  SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SetSystemItemToggleValue(
    v2,
    *((struct SystemSettings::NotificationsDataModel::TrayScaInfo **)this + 35),
    *((_BYTE *)this + 288));
  if ( v5 >= 0 )
    RoUninitialize(v4, v3);
}
