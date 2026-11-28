/*
 * XREFs of DPA_Destroy @ 0x1804B7970
 * Callers:
 *     ??1?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAA@XZ @ 0x1801D4444 (--1-$CDPA@GV-$CTContainer_PolicyUnOwned@G@@@@QEAA@XZ.c)
 *     ??1?$CDPARelease@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x1801D447C (--1-$CDPARelease@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x1801D4544 (--1CFilterCondition@@AEAA@XZ.c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801D530C (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1801D6FA4 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x18030F574 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x18037CBA8 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18039ED5C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     DPA_DestroyCallback @ 0x1804B79D0 (DPA_DestroyCallback.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18003D4A8 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

__int64 __fastcall DPA_Destroy(_DPA *pdpa)
{
  unsigned int v1; // ebx
  void **pp; // rdx

  v1 = 0;
  if ( !pdpa )
    return 1LL;
  pp = pdpa->pp;
  if ( pp && (int)CCv6s_HeapFree(pdpa->hheap, pp) < 0 )
    return 0LL;
  LOBYTE(v1) = (int)CCv6s_HeapFree(pdpa->hheap, pdpa) >= 0;
  return v1;
}
