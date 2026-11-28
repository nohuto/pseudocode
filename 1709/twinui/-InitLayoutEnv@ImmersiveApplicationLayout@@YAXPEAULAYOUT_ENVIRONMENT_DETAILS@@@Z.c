/*
 * XREFs of ?InitLayoutEnv@ImmersiveApplicationLayout@@YAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800647F8
 * Callers:
 *     ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800536A8 (-GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ??0CAppLayout@@QEAA@XZ @ 0x180064650 (--0CAppLayout@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall ImmersiveApplicationLayout::InitLayoutEnv(LAYOUT_ENVIRONMENT_DETAILS *pLayoutEnv)
{
  SetRectEmpty(&pLayoutEnv->rcWorkArea);
  SetRectEmpty(&pLayoutEnv->rcMonitor);
  pLayoutEnv->mode = ALM_NORMAL;
  pLayoutEnv->scaleFactor = SCALE_100_PERCENT;
}
