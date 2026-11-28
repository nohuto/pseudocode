/*
 * XREFs of ??_ECBatterySaverUsageInfoSourceText@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageInfoSourceText@DataModel@SystemSettings@@UEAA@XZ @ 0x180089A1C (--1CBatterySaverUsageInfoSourceText@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverUsageInfoSourceText *__fastcall SystemSettings::DataModel::CBatterySaverUsageInfoSourceText::`vector deleting destructor'(
        SystemSettings::DataModel::CBatterySaverUsageInfoSourceText *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverUsageInfoSourceText::~CBatterySaverUsageInfoSourceText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
