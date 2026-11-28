/*
 * XREFs of ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x18012A3FC
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180128E5C (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1801294F0 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803AB00C (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CAHPEAUSEARCHRESULTAPPLET@1@PEAX@Z @ 0x1803ABE70 (-s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CAHPEAUSEARCHRESULTAPPLET@1@PEAX@Z.c)
 * Callees:
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x18012A418 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 */

void __fastcall CControlPanelTaskEnum::Destroy(CControlPanelTaskEnum *this, unsigned int a2)
{
  if ( this )
    CControlPanelTaskEnum::`scalar deleting destructor'(this, a2);
}
