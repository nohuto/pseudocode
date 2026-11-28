/*
 * XREFs of ??_ECResolveMSAccountError@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D6850
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResolveMSAccountError@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D4D18 (--1CResolveMSAccountError@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CResolveMSAccountError::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CResolveMSAccountError::~CResolveMSAccountError(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
