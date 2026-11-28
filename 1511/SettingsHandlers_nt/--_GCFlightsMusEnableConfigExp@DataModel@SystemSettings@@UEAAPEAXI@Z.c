/*
 * XREFs of ??_GCFlightsMusEnableConfigExp@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B4BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlightsMusEnableConfigExp@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B4618 (--1CFlightsMusEnableConfigExp@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFlightsMusEnableConfigExp *__fastcall SystemSettings::DataModel::CFlightsMusEnableConfigExp::`scalar deleting destructor'(
        SystemSettings::DataModel::CFlightsMusEnableConfigExp *this,
        char a2)
{
  SystemSettings::DataModel::CFlightsMusEnableConfigExp::~CFlightsMusEnableConfigExp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
