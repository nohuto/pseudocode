/*
 * XREFs of ??_ECBackgroundAppsAppList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800962B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackgroundAppsAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x18009616C (--1CBackgroundAppsAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBackgroundAppsAppList *__fastcall SystemSettings::DataModel::CBackgroundAppsAppList::`vector deleting destructor'(
        SystemSettings::DataModel::CBackgroundAppsAppList *this,
        char a2)
{
  SystemSettings::DataModel::CBackgroundAppsAppList::~CBackgroundAppsAppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
