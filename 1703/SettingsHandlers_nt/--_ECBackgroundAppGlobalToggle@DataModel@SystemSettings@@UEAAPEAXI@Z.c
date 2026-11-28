/*
 * XREFs of ??_ECBackgroundAppGlobalToggle@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180096250
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackgroundAppGlobalToggle@DataModel@SystemSettings@@UEAA@XZ @ 0x180095FD8 (--1CBackgroundAppGlobalToggle@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBackgroundAppGlobalToggle *__fastcall SystemSettings::DataModel::CBackgroundAppGlobalToggle::`vector deleting destructor'(
        SystemSettings::DataModel::CBackgroundAppGlobalToggle *this,
        char a2)
{
  SystemSettings::DataModel::CBackgroundAppGlobalToggle::~CBackgroundAppGlobalToggle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
