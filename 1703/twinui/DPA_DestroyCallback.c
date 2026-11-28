/*
 * XREFs of DPA_DestroyCallback @ 0x1804B79D0
 * Callers:
 *     ??1CAutoplayUIManager@@QEAA@XZ @ 0x180017DC8 (--1CAutoplayUIManager@@QEAA@XZ.c)
 *     ??1?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAA@XZ @ 0x1801D4444 (--1-$CDPA@GV-$CTContainer_PolicyUnOwned@G@@@@QEAA@XZ.c)
 *     ??1?$CDPARelease@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x1801D447C (--1-$CDPARelease@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x1801D4544 (--1CFilterCondition@@AEAA@XZ.c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801D530C (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1801D6FA4 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x18030F574 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ?ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z @ 0x180310A10 (-ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x18037CBA8 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18039ED5C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 * Callees:
 *     DPA_EnumCallback @ 0x180032390 (DPA_EnumCallback.c)
 */

void __fastcall DPA_DestroyCallback(
        _DPA *pdpa,
        int (__fastcall *pfnCB)(ImmersiveMonitorInfo *pMonitorInfo, void *__formal),
        void *pData)
{
  DPA_EnumCallback(pdpa, pfnCB, pData);
  DPA_Destroy(pdpa);
}
