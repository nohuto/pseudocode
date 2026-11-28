/*
 * XREFs of ??_ECJoinDomain@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C92D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJoinDomain@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C8DE8 (--1CJoinDomain@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CJoinDomain::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CJoinDomain::~CJoinDomain(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
