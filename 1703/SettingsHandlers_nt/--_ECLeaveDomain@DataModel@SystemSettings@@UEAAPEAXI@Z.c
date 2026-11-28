/*
 * XREFs of ??_ECLeaveDomain@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C2F60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLeaveDomain@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C2A54 (--1CLeaveDomain@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLeaveDomain *__fastcall SystemSettings::DataModel::CLeaveDomain::`vector deleting destructor'(
        SystemSettings::DataModel::CLeaveDomain *this,
        char a2)
{
  SystemSettings::DataModel::CLeaveDomain::~CLeaveDomain(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
