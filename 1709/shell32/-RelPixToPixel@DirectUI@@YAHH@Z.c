/*
 * XREFs of ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800E91D0
 * Callers:
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1800E760C (-_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800E7954 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E7D60 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1800FBF10 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800FBF80 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1802C1D5C (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 * Callees:
 *     floorf_0 @ 0x180112918 (floorf_0.c)
 */

__int64 __fastcall DirectUI::RelPixToPixel(DirectUI *this)
{
  int v1; // ebx
  float ScaleFactor; // xmm0_4

  v1 = (int)this;
  ScaleFactor = GetScaleFactor();
  return (unsigned int)(int)floorf_0((float)(ScaleFactor * (float)v1) + 0.5);
}
