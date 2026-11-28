/*
 * XREFs of ??_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801DE570
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180019B88 (--1-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSe.c)
 */

SystemSettings::Taskbar::TaskbarSettingsSingleton *__fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::`vector deleting destructor'(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
