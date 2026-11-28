/*
 * XREFs of ??_ECMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007A400
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAA@XZ @ 0x18007A2A4 (--1CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierTrackingInfoText *__fastcall SystemSettings::DataModel::CMagnifierTrackingInfoText::`vector deleting destructor'(
        SystemSettings::DataModel::CMagnifierTrackingInfoText *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierTrackingInfoText::~CMagnifierTrackingInfoText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
