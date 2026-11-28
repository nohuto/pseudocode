/*
 * XREFs of ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B5080
 * Callers:
 *     ?_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1800502D0 (-_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180050F50 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180118894 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x180119E70 (-_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@.c)
 *     ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x18011A598 (-_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEA.c)
 * Callees:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B4C54 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::Items(CDefView *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  return CDefView::_GetItems((CDefView *)((char *)this - 8), a2, 0, a3, a4);
}
