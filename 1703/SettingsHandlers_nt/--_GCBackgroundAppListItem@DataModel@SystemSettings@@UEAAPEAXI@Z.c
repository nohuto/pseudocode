/*
 * XREFs of ??_GCBackgroundAppListItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180096280
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackgroundAppListItem@DataModel@SystemSettings@@UEAA@XZ @ 0x180096074 (--1CBackgroundAppListItem@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBackgroundAppListItem *__fastcall SystemSettings::DataModel::CBackgroundAppListItem::`scalar deleting destructor'(
        SystemSettings::DataModel::CBackgroundAppListItem *this,
        char a2)
{
  SystemSettings::DataModel::CBackgroundAppListItem::~CBackgroundAppListItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
