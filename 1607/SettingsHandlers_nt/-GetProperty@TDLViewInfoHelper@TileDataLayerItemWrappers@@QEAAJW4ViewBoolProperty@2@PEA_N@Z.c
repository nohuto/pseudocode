/*
 * XREFs of ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x1802DC0DC
 * Callers:
 *     ?GetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAA_NXZ @ 0x180237A80 (-GetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@StartSize@Start@SystemSettings@@UEAA_NXZ @ 0x180237E80 (-GetValue@StartSize@Start@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(__int64 a1, unsigned int a2, void *a3)
{
  return TileDataLayerItemWrappers::TDLViewInfoHelper::_GetSimpleProperty<bool>(
           a1,
           (__int64)(&off_1803279F8)[2 * a2],
           a3);
}
