/*
 * XREFs of ?get_Description@CDefenderCloudProtection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180200570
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
           (SystemSettings::DataModel *)L"SystemSettings_WindowsDefender_CloudProtectionDescription",
           a2,
           a3);
}
