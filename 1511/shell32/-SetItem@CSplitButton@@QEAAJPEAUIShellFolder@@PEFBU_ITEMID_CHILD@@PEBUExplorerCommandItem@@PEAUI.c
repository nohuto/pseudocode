/*
 * XREFs of ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1801409C8
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18013AE64 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x18013B2FC (-_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorer.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x180387AE4 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x180140AFC (-_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z.c)
 */

__int64 __fastcall CSplitButton::SetItem(
        CSplitButton *this,
        IUnknown *a2,
        const ITEMIDLIST *a3,
        struct _GUID *a4,
        struct IServiceProvider *punk)
{
  LPITEMIDLIST *v5; // rbx
  int v10; // ebx

  v5 = (LPITEMIDLIST *)((char *)this + 248);
  CoTaskMemFree(*((LPVOID *)this + 31));
  v10 = SHILCloneFirst(a3, v5);
  if ( v10 >= 0 )
  {
    IUnknown_Set((IUnknown **)this + 30, a2);
    IUnknown_Set((IUnknown **)this + 32, punk);
    CSplitButton::_UpdateDisplay(this, a4);
  }
  return (unsigned int)v10;
}
