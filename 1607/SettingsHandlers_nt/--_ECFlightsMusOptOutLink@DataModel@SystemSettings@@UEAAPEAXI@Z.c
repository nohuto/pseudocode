/*
 * XREFs of ??_ECFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801E01B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DFC30 (--1CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFlightsMusOptOutLink *__fastcall SystemSettings::DataModel::CFlightsMusOptOutLink::`vector deleting destructor'(
        SystemSettings::DataModel::CFlightsMusOptOutLink *this,
        char a2)
{
  SystemSettings::DataModel::CFlightsMusOptOutLink::~CFlightsMusOptOutLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
