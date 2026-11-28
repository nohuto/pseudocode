/*
 * XREFs of ??_GCBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800962E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18001966C (--1CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *__fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        char a2)
{
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::~CBackgroundAppsCapabilitySingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
