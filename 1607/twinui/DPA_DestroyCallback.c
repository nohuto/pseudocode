/*
 * XREFs of DPA_DestroyCallback @ 0x180580BB0
 * Callers:
 *     ??1CAutoplayUIManager@@QEAA@XZ @ 0x1801921A8 (--1CAutoplayUIManager@@QEAA@XZ.c)
 *     ??1?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAA@XZ @ 0x1802DAC28 (--1-$CDPA@GV-$CTContainer_PolicyUnOwned@G@@@@QEAA@XZ.c)
 *     ??1?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAA@XZ @ 0x1802DAC68 (--1-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAA@XZ.c)
 *     ??1?$CDPARelease@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x1802DACA8 (--1-$CDPARelease@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x1802DAD8C (--1CFilterCondition@@AEAA@XZ.c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1802DB964 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1802DD450 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ??1?$CDPA@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ @ 0x18041C4E0 (--1-$CDPA@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ.c)
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x18041C60C (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ?ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z @ 0x18041D890 (-ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x180461AE0 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180484930 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 * Callees:
 *     DPA_EnumCallback @ 0x1801708B0 (DPA_EnumCallback.c)
 */

void __stdcall DPA_DestroyCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  DPA_EnumCallback(hdpa, pfnCB, pData);
  DPA_Destroy(hdpa);
}
