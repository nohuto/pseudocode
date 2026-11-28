/*
 * XREFs of ?get_IsApplicable@DisplayMonitorCollection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1420
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDisplaySettingsTH2Enabled@@YA_NXZ @ 0x1800C3BE4 (-IsDisplaySettingsTH2Enabled@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayMonitorCollection::get_IsApplicable(
        SystemSettings::DataModel::DisplayMonitorCollection *this,
        char *a2)
{
  *a2 = IsDisplaySettingsTH2Enabled();
  return 0LL;
}
