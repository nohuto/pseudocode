/*
 * XREFs of ??_ECFlightingAccountList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801DA7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlightingAccountList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DA58C (--1CFlightingAccountList@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFlightingAccountList *__fastcall SystemSettings::DataModel::CFlightingAccountList::`vector deleting destructor'(
        SystemSettings::DataModel::CFlightingAccountList *this,
        char a2)
{
  SystemSettings::DataModel::CFlightingAccountList::~CFlightingAccountList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
