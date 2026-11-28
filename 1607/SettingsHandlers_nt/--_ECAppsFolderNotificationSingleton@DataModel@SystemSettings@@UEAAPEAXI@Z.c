/*
 * XREFs of ??_ECAppsFolderNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D8FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppsFolderNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18001581C (--1CAppsFolderNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAppsFolderNotificationSingleton *__fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CAppsFolderNotificationSingleton::~CAppsFolderNotificationSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
