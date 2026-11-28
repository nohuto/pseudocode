/*
 * XREFs of DPA_Sort @ 0x180093F50
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180092EC4 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x1800A10F0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800EFEFC (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F2C1C (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x1802076B0 (-GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z.c)
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x1802D2DA0 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1802D4918 (-_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802F3DF4 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x18033A12C (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 *     ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ @ 0x18035D468 (-_ConstrainLocations@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x1803FEED0 (-_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV-$CDPA@UORDERITEM@.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18048FFC8 (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x180499FE4 (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18049B0F0 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x18049D5AC (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 *     DPA_Merge @ 0x1804B2E20 (DPA_Merge.c)
 * Callees:
 *     _DPA_MergeSort @ 0x180093FA0 (_DPA_MergeSort.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

BOOL __stdcall DPA_Sort(HDPA hdpa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]

  if ( !pfnCompare )
    return 0;
  v5 = *(_DWORD *)hdpa;
  v4[0] = *((_QWORD *)hdpa + 1);
  v4[1] = pfnCompare;
  v4[2] = lParam;
  return DPA_MergeSort(v4);
}
