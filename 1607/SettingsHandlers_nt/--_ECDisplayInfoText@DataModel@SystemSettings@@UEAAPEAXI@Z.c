/*
 * XREFs of ??_ECDisplayInfoText@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800696D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayInfoText@DataModel@SystemSettings@@UEAA@XZ @ 0x1800694A0 (--1CDisplayInfoText@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDisplayInfoText *__fastcall SystemSettings::DataModel::CDisplayInfoText::`vector deleting destructor'(
        SystemSettings::DataModel::CDisplayInfoText *this,
        char a2)
{
  SystemSettings::DataModel::CDisplayInfoText::~CDisplayInfoText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
