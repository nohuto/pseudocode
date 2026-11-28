/*
 * XREFs of ??_ECFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B4C60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B4754 (--1CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAA@XZ.c)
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
