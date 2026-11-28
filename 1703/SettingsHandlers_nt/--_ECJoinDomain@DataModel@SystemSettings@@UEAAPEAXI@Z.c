/*
 * XREFs of ??_ECJoinDomain@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C2F30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJoinDomain@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C2990 (--1CJoinDomain@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJoinDomain *__fastcall SystemSettings::DataModel::CJoinDomain::`vector deleting destructor'(
        SystemSettings::DataModel::CJoinDomain *this,
        char a2)
{
  SystemSettings::DataModel::CJoinDomain::~CJoinDomain(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
