/*
 * XREFs of ??_GCMonitorElement@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BDF70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMonitorElement@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DB3D4 (--1CMonitorElement@DataModel@SystemSettings@@UEAA@XZ.c)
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
