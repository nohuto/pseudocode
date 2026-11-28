/*
 * XREFs of ?get_Description@CDefenderExclusionString@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802323D0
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
           (const WCHAR *)L"SystemSettings_WindowsDefender_ExclusionsDescription",
           a2,
           a3);
}
