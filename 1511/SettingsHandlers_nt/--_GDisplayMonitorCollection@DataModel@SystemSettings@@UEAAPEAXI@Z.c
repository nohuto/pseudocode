/*
 * XREFs of ??_GDisplayMonitorCollection@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D1C50
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayMonitorCollection@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D1B24 (--1DisplayMonitorCollection@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::DisplayMonitorCollection *__fastcall SystemSettings::DataModel::DisplayMonitorCollection::`scalar deleting destructor'(
        SystemSettings::DataModel::DisplayMonitorCollection *this,
        char a2)
{
  SystemSettings::DataModel::DisplayMonitorCollection::~DisplayMonitorCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
