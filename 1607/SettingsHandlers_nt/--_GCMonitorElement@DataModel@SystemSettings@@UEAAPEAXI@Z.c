/*
 * XREFs of ??_GCMonitorElement@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BB7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMonitorElement@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E0A48 (--1CMonitorElement@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMonitorElement *__fastcall SystemSettings::DataModel::CMonitorElement::`scalar deleting destructor'(
        SystemSettings::DataModel::CMonitorElement *this,
        char a2)
{
  SystemSettings::DataModel::CMonitorElement::~CMonitorElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
