/*
 * XREFs of ??_ECAddDomainAccount@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180201BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAddDomainAccount@DataModel@SystemSettings@@UEAA@XZ @ 0x180200378 (--1CAddDomainAccount@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CAddDomainAccount::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CAddDomainAccount::~CAddDomainAccount(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
