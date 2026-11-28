/*
 * XREFs of SHGetItemFromObject @ 0x1800D5950
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x18008A364 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x18020C618 (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?GetEnumFlags@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUHWND__@@PEAK@Z @ 0x18020C970 (-GetEnumFlags@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUHWND__@@.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x1802CD8F0 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1802CE478 (-GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802CF644 (-ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x1802CFED8 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x1802D00FC (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem.c)
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D02E0 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z @ 0x18037FE04 (-_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z.c)
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z @ 0x180397994 (-_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z.c)
 *     ?Initialize@COpenFileLocationMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1803AE670 (-Initialize@COpenFileLocationMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@.c)
 *     ?_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ @ 0x1803BA944 (-_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ.c)
 *     ?_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804064C4 (-_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z @ 0x18044F7DC (-GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z.c)
 *     ?Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804D8250 (-Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804DDB20 (-DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1804F7D48 (-_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x18050E81C (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805475C0 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x1805D07A4 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 * Callees:
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D59E0 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010578C (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetItemFromObject(IUnknown *punk, const IID *const riid, void **ppv)
{
  int ItemFromObjectWorker; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  ItemFromObjectWorker = -2147467262;
  if ( punk )
  {
    ItemFromObjectWorker = _GetItemFromObjectWorker(punk, riid, ppv);
    if ( ItemFromObjectWorker < 0 )
    {
      ItemFromObjectWorker = _GetIDListFromObjectWorker(punk, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( ItemFromObjectWorker >= 0 )
      {
        ItemFromObjectWorker = SHCreateItemFromIDList(pidl, riid, ppv);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  return ItemFromObjectWorker;
}
