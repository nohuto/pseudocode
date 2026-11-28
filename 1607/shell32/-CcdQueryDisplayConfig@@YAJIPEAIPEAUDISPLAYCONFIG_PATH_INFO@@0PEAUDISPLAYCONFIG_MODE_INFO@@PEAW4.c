/*
 * XREFs of ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x1800903E0
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800A0CC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18055C824 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     <none>
 */

LONG __fastcall CcdQueryDisplayConfig(
        __int64 a1,
        unsigned int *a2,
        struct DISPLAYCONFIG_PATH_INFO *a3,
        unsigned int *a4,
        DISPLAYCONFIG_MODE_INFO *modeInfoArray)
{
  return QueryDisplayConfig(1u, a2, a3, a4, modeInfoArray, 0LL);
}
