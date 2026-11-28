/*
 * XREFs of ?get_Description@CDefenderExclusionString@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180200590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderExclusionString::get_Description(
        SystemSettings::DataModel::CDefenderExclusionString *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_WindowsDefender_ExclusionsDescription",
           a2,
           a3);
}
