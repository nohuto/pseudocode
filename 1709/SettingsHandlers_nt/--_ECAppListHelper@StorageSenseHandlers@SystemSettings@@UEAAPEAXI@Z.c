/*
 * XREFs of ??_ECAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1800B0100
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x1800AFC48 (--1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::StorageSenseHandlers::CAppListHelper *__fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::`vector deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppListHelper::~CAppListHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
