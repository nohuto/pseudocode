/*
 * XREFs of ??_GCNarratorOffWithTouchHintText@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004EE50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageInfoText@DataModel@SystemSettings@@UEAA@XZ @ 0x18004E73C (--1CBatterySaverUsageInfoText@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorOffWithTouchHintText *__fastcall SystemSettings::DataModel::CNarratorOffWithTouchHintText::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorOffWithTouchHintText *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverUsageInfoText::~CBatterySaverUsageInfoText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
