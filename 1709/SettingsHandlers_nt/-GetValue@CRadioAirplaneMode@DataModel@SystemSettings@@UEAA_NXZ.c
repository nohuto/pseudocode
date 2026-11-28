/*
 * XREFs of ?GetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAA_NXZ @ 0x180198C90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801993B4 (-IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CRadioAirplaneMode::GetValue(
        SystemSettings::DataModel::CRadioAirplaneMode *this)
{
  return !SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn(this);
}
