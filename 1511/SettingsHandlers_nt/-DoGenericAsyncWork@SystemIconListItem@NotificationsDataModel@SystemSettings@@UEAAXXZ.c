/*
 * XREFs of ?DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800E89F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z @ 0x1800E96E8 (-SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPE.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::DoGenericAsyncWork(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  int v2; // ebx
  SystemSettings::NotificationsDataModel::SystemSettingsSingleton *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  v2 = RoInitialize(1LL);
  SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SetSystemItemToggleValue(
    v3,
    *((struct SystemSettings::NotificationsDataModel::TrayScaInfo **)this + 31),
    *((_BYTE *)this + 256));
  if ( v2 >= 0 )
    RoUninitialize(v5, v4, v6);
}
