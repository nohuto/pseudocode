/*
 * XREFs of ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180476F04
 * Callers:
 *     ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z @ 0x180428024 (-QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREF.c)
 *     ?QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804284F8 (-QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 *     ?InitDragData@WindowArrangementView@@AEAAJXZ @ 0x18042E674 (-InitDragData@WindowArrangementView@@AEAAJXZ.c)
 *     ?_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804A6E60 (-_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?GetMaxAppCount@CAppLayout@@UEAAIXZ @ 0x1804A8320 (-GetMaxAppCount@CAppLayout@@UEAAIXZ.c)
 * Callees:
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180476E64 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(const LAYOUT_ENVIRONMENT_DETAILS *pLayoutEnv)
{
  unsigned int v1; // esi
  int v2; // edi
  DEVICE_SCALE_FACTOR scaleFactor; // r9d
  __int64 result; // rax
  tagSIZE sizeWorkArea; // [rsp+20h] [rbp-18h]

  v1 = 1;
  v2 = pLayoutEnv->rcWorkArea.right - pLayoutEnv->rcWorkArea.left;
  sizeWorkArea.cy = pLayoutEnv->rcWorkArea.bottom - pLayoutEnv->rcWorkArea.top;
  sizeWorkArea.cx = v2;
  if ( v2 < sizeWorkArea.cy )
    return v1;
  scaleFactor = pLayoutEnv->scaleFactor;
  v1 = (v2 - (5 * scaleFactor + 2 * (scaleFactor / 100)))
     / (int)(5 * scaleFactor
           + 2 * (scaleFactor / 100)
           + ImmersiveApplicationLayout::ComputeGutterWidth(sizeWorkArea, scaleFactor))
     + 1;
  result = 2LL;
  if ( v1 < 2 )
    return v1;
  return result;
}
