/*
 * XREFs of ??_GDisplayAutoBrightness@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C9690
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayAutoBrightness@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C92F4 (--1DisplayAutoBrightness@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::DisplayAutoBrightness *__fastcall SystemSettings::DataModel::DisplayAutoBrightness::`scalar deleting destructor'(
        SystemSettings::DataModel::DisplayAutoBrightness *this,
        char a2)
{
  SystemSettings::DataModel::DisplayAutoBrightness::~DisplayAutoBrightness(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
