/*
 * XREFs of ??_GDisplayBrightness@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C96D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayBrightness@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C93A8 (--1DisplayBrightness@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::DisplayBrightness *__fastcall SystemSettings::DataModel::DisplayBrightness::`scalar deleting destructor'(
        SystemSettings::DataModel::DisplayBrightness *this,
        char a2)
{
  SystemSettings::DataModel::DisplayBrightness::~DisplayBrightness(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
