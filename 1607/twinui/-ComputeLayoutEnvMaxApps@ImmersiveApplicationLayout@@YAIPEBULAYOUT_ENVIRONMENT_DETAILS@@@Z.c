/*
 * XREFs of ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18057913C
 * Callers:
 *     ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z @ 0x18052B760 (-QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREF.c)
 *     ?InitDragData@WindowArrangementView@@AEAAJXZ @ 0x1805307E4 (-InitDragData@WindowArrangementView@@AEAAJXZ.c)
 *     ?_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1805AE900 (-_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?GetMaxAppCount@CAppLayout@@UEAAIXZ @ 0x1805AEFB0 (-GetMaxAppCount@CAppLayout@@UEAAIXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(
        ImmersiveApplicationLayout *this,
        const struct LAYOUT_ENVIRONMENT_DETAILS *a2,
        enum DEVICE_SCALE_FACTOR a3)
{
  return ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(
           (ImmersiveApplicationLayout *)__PAIR64__(
                                           *((_DWORD *)this + 3) - *((_DWORD *)this + 1),
                                           *((_DWORD *)this + 2) - *(_DWORD *)this),
           (struct tagSIZE)*((unsigned int *)this + 4),
           a3);
}
