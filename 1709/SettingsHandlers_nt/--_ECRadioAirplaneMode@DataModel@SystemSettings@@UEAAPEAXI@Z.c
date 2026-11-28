/*
 * XREFs of ??_ECRadioAirplaneMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180198420
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRadioAirplaneMode@DataModel@SystemSettings@@UEAA@XZ @ 0x180198170 (--1CRadioAirplaneMode@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRadioAirplaneMode *__fastcall SystemSettings::DataModel::CRadioAirplaneMode::`vector deleting destructor'(
        SystemSettings::DataModel::CRadioAirplaneMode *this,
        char a2)
{
  SystemSettings::DataModel::CRadioAirplaneMode::~CRadioAirplaneMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
