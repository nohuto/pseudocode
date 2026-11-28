/*
 * XREFs of ??_GDisplayOrientation@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BBA60
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayOrientation@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BAE68 (--1DisplayOrientation@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::DisplayOrientation *__fastcall SystemSettings::DataModel::DisplayOrientation::`scalar deleting destructor'(
        SystemSettings::DataModel::DisplayOrientation *this,
        char a2)
{
  SystemSettings::DataModel::DisplayOrientation::~DisplayOrientation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
