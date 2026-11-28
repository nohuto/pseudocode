/*
 * XREFs of ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18000A260
 * Callers:
 *     ?OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x180009F10 (-OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI.c)
 *     ?GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA?AUtagSIZE@@XZ @ 0x18000A08C (-GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA-AUtagSIZE@@XZ.c)
 *     ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ @ 0x1802A5964 (-LaunchConflictDialog@ConflictItemTile@@QEAAJXZ.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1802B1BF8 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1803E7F0C (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 *     ?_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ @ 0x1804193CC (-_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x1804B7614 (-DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYS.c)
 *     ?SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804D1818 (-SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1804D1E10 (-UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18000A290 (--$IsSubclassOf@VHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::HWNDElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::HWNDElement>() )
    return a1;
  return v1;
}
