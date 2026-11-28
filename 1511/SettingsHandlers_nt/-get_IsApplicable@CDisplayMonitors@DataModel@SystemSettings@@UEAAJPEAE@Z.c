/*
 * XREFs of ?get_IsApplicable@CDisplayMonitors@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CB620
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDisplaySettingsTH2Enabled@@YA_NXZ @ 0x1800C3BE4 (-IsDisplaySettingsTH2Enabled@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayMonitors::get_IsApplicable(
        SystemSettings::DataModel::CDisplayMonitors *this,
        bool *a2)
{
  *a2 = IsDisplaySettingsTH2Enabled() == 0;
  return 0LL;
}
