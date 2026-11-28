/*
 * XREFs of ?get_IsApplicable@DisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CB9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDisplaySettingsTH2Enabled@@YA_NXZ @ 0x1800C3BE4 (-IsDisplaySettingsTH2Enabled@@YA_NXZ.c)
 *     ?IsWin8DPIScalingChangePending@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C41F0 (-IsWin8DPIScalingChangePending@CDisplayDataSingleton@@UEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning::get_IsApplicable(
        SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  bool v4; // al

  v3 = 0;
  v4 = IsDisplaySettingsTH2Enabled() == 0;
  *a2 = v4;
  if ( v4 )
    v3 = CDisplayDataSingleton::IsWin8DPIScalingChangePending((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  *a2 = v3;
  return 0LL;
}
