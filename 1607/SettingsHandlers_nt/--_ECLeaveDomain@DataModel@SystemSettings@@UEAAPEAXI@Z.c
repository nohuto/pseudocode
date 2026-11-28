/*
 * XREFs of ??_ECLeaveDomain@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C9310
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLeaveDomain@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C8EA8 (--1CLeaveDomain@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLeaveDomain::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLeaveDomain::~CLeaveDomain(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
