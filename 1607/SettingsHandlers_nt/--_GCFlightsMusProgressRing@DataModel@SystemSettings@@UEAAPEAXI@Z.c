/*
 * XREFs of ??_GCFlightsMusProgressRing@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801E01F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlightsMusProgressRing@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DFCF8 (--1CFlightsMusProgressRing@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFlightsMusProgressRing *__fastcall SystemSettings::DataModel::CFlightsMusProgressRing::`scalar deleting destructor'(
        SystemSettings::DataModel::CFlightsMusProgressRing *this,
        char a2)
{
  SystemSettings::DataModel::CFlightsMusProgressRing::~CFlightsMusProgressRing(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
