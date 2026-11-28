/*
 * XREFs of ??_GCFlightsMusRingSlider@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B9810
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlightsMusRingSlider@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B96F8 (--1CFlightsMusRingSlider@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFlightsMusRingSlider *__fastcall SystemSettings::DataModel::CFlightsMusRingSlider::`scalar deleting destructor'(
        SystemSettings::DataModel::CFlightsMusRingSlider *this,
        char a2)
{
  SystemSettings::DataModel::CFlightsMusRingSlider::~CFlightsMusRingSlider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
