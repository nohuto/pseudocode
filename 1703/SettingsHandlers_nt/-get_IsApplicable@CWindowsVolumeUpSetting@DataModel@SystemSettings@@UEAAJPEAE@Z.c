/*
 * XREFs of ?get_IsApplicable@CWindowsVolumeUpSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180074710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::get_IsApplicable(
        SystemSettings::DataModel::CWindowsVolumeUpSetting *this,
        bool *a2)
{
  *a2 = PowerDeterminePlatformRole() == PlatformRoleSlate;
  return 0LL;
}
