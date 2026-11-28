/*
 * XREFs of ??_GCRadioInstanceList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801984B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ @ 0x180198290 (--1CRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRadioInstanceList *__fastcall SystemSettings::DataModel::CRadioInstanceList::`scalar deleting destructor'(
        SystemSettings::DataModel::CRadioInstanceList *this,
        char a2)
{
  SystemSettings::DataModel::CRadioInstanceList::~CRadioInstanceList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
