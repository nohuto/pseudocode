/*
 * XREFs of ?get_Description@CDefenderCloudProtection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802323B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderCloudProtection::get_Description(
        SystemSettings::DataModel::CDefenderCloudProtection *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (const WCHAR *)L"SystemSettings_WindowsDefender_CloudProtectionDescription",
           a2,
           a3);
}
