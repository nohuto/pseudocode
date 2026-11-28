/*
 * XREFs of ??_ECChangeUserType@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180201E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CChangeUserType@DataModel@SystemSettings@@UEAA@XZ @ 0x180200430 (--1CChangeUserType@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CChangeUserType::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CChangeUserType::~CChangeUserType(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
