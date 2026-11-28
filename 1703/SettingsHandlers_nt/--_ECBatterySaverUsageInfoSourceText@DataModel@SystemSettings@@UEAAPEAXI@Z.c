/*
 * XREFs of ??_ECBatterySaverUsageInfoSourceText@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007CCD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayInfoText@DataModel@SystemSettings@@UEAA@XZ @ 0x18007CA14 (--1CDisplayInfoText@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverUsageInfoSourceText *__fastcall SystemSettings::DataModel::CBatterySaverUsageInfoSourceText::`vector deleting destructor'(
        SystemSettings::DataModel::CBatterySaverUsageInfoSourceText *this,
        char a2)
{
  SystemSettings::DataModel::CDisplayInfoText::~CDisplayInfoText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
