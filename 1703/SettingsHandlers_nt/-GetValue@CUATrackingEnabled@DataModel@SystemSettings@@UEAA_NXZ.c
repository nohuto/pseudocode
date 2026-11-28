/*
 * XREFs of ?GetValue@CUATrackingEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801D2D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CUATrackingEnabled::GetValue(
        SystemSettings::DataModel::CUATrackingEnabled *this)
{
  return SHRegGetValueFromHKCUHKLM(L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced");
}
