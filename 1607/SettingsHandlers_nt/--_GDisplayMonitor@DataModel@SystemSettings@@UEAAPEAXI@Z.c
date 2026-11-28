/*
 * XREFs of ??_GDisplayMonitor@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D7000
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayMonitor@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D6F00 (--1DisplayMonitor@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::DisplayMonitor *__fastcall SystemSettings::DataModel::DisplayMonitor::`scalar deleting destructor'(
        SystemSettings::DataModel::DisplayMonitor *this,
        char a2)
{
  SystemSettings::DataModel::DisplayMonitor::~DisplayMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
