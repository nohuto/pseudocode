/*
 * XREFs of ??_ECBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004EC90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x18004E3D8 (--1CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList *__fastcall SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::`vector deleting destructor'(
        SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::~CBatterySaverSettingBackgourndAppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
