/*
 * XREFs of ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x1801428EC
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180141280 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180141918 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803B58F4 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CAHPEAUSEARCHRESULTAPPLET@1@PEAX@Z @ 0x1803B67E0 (-s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CAHPEAUSEARCHRESULTAPPLET@1@PEAX@Z.c)
 * Callees:
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1801428C0 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 */

void __fastcall CControlPanelTaskEnum::Destroy(struct _DSA **this)
{
  if ( this )
    CControlPanelTaskEnum::`scalar deleting destructor'(this);
}
