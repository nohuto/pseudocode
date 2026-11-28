/*
 * XREFs of ?InitLayoutEnv@ImmersiveApplicationLayout@@YAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180036274
 * Callers:
 *     ??0CAppLayout@@QEAA@XZ @ 0x180036090 (--0CAppLayout@@QEAA@XZ.c)
 *     ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18007AC60 (-GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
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
