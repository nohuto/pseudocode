/*
 * XREFs of ??_ECResolveMSAccountError@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180202380
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResolveMSAccountError@DataModel@SystemSettings@@UEAA@XZ @ 0x180200930 (--1CResolveMSAccountError@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CResolveMSAccountError *__fastcall SystemSettings::DataModel::CResolveMSAccountError::`vector deleting destructor'(
        SystemSettings::DataModel::CResolveMSAccountError *this,
        char a2)
{
  SystemSettings::DataModel::CResolveMSAccountError::~CResolveMSAccountError(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
