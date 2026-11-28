/*
 * XREFs of ?GetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801C9080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CRadioAirplaneMode::GetValue(
        SystemSettings::DataModel::CRadioAirplaneMode *this)
{
  return HIDWORD(qword_180409268) == 0;
}
