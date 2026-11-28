/*
 * XREFs of SHBindToFolderIDListParentEx @ 0x1800A5EF0
 * Callers:
 *     ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x18001197C (-TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@.c)
 *     FindIDListbyFilterFlags @ 0x1800461A4 (FindIDListbyFilterFlags.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1800A557C (SHGetUIObjectFromFullPIDL.c)
 *     ?InternalResumeRT@CGetIconTask@@UEAAJXZ @ 0x1800A5B10 (-InternalResumeRT@CGetIconTask@@UEAAJXZ.c)
 *     SHBindToFolderIDListParent @ 0x1800A5C70 (SHBindToFolderIDListParent.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5C94 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHGetUIObjectOf @ 0x1800A5D84 (SHGetUIObjectOf.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800D9BA4 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x1800F76A0 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1800FC0A8 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x180190FA0 (-_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z.c)
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x1801ACB0C (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B5BE0 (-_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801BCBE8 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x1801C1C60 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801C7770 (-SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CAA40 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x1801CB4D8 (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x1801CF8F4 (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1801D3ABC (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     SHCreateItemFromRelativeName @ 0x1801FB310 (SHCreateItemFromRelativeName.c)
 *     ?GetIconIndex@CTryHarderItemFolderID@@UEAAJPEAI@Z @ 0x18020D120 (-GetIconIndex@CTryHarderItemFolderID@@UEAAJPEAI@Z.c)
 *     SHDoDragDropWithPreferredEffect @ 0x1802197C0 (SHDoDragDropWithPreferredEffect.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x18022E104 (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180236804 (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x18023A830 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180246410 (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18024708C (-_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x180250AE8 (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x1802514E0 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x180251E04 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180273D60 (-AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x180274068 (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 *     ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180274314 (-CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x1802B8490 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802C3BA8 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z @ 0x1802E2CE4 (-_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z.c)
 *     ?_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z @ 0x1802E2E04 (-_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z.c)
 *     ?OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z @ 0x1802EC9C4 (-OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1802F5290 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     ?_GetAbsoluteName@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z @ 0x1802F8D60 (-_GetAbsoluteName@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z.c)
 *     ?SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18030500C (-SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180305EB4 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180311338 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18032A510 (-DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180336340 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?_AddNameToPropertyStore@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIPropertyStore@@@Z @ 0x18033BB48 (-_AddNameToPropertyStore@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIPrope.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x18033BE48 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 *     ?_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z @ 0x18034CB4C (-_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z.c)
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18034DE10 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18034F830 (-RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x180355BE0 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18039AFF0 (-_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AFBD0 (-SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1803B57D4 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1803B5908 (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x1803B6210 (-_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1803B84B4 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1803EEEDC (-_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F5B88 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 *     ?_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x1803F61B8 (-_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z.c)
 *     ?Stat@CSFStorage@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1803F8240 (-Stat@CSFStorage@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FF67C (-ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetAbsoluteName@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z @ 0x18041B7C4 (-_GetAbsoluteName@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z.c)
 *     ?_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804337A8 (-_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x18043B32C (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z @ 0x180472BC0 (-_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z.c)
 *     HasAnyFilter @ 0x180475008 (HasAnyFilter.c)
 *     SimpleToRealIDListWithContext @ 0x180481944 (SimpleToRealIDListWithContext.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x180495464 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x180499D80 (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 *     ?InternalResumeRT@CIconTask@@UEAAJXZ @ 0x1804AD870 (-InternalResumeRT@CIconTask@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHBindToFolderIDListParentEx(
        IShellFolder *psfRoot,
        LPCITEMIDLIST pidl,
        IBindCtx *ppbc,
        const IID *const riid,
        void **ppv,
        LPCITEMIDLIST *ppidlLast)
{
  IBindCtx *v7; // r12
  LPCITEMIDLIST v8; // rdi
  HRESULT v10; // ebx
  _WORD *v11; // rax
  const ITEMIDLIST *v12; // rcx
  LPCITEMIDLIST v14; // rcx
  unsigned int v15; // edx
  size_t v16; // rbx
  _WORD *v17; // rsi
  size_t v18; // r12
  unsigned __int16 v19; // ax
  _WORD *v20; // rcx
  _WORD *v21; // rdx
  int v22; // eax
  struct IUnknownVtbl *lpVtbl; // rax
  int v24; // eax
  LPMALLOC ppMalloc; // [rsp+38h] [rbp-60h] BYREF

  v7 = ppbc;
  v8 = pidl;
  *ppv = 0LL;
  if ( ppidlLast )
    *ppidlLast = 0LL;
  v10 = -2147024809;
  if ( pidl )
  {
    if ( !psfRoot || pidl->mkid.cb && (v11 = (USHORT *)((char *)&pidl->mkid.cb + pidl->mkid.cb)) != 0LL && *v11 )
    {
      v14 = pidl;
      v15 = 2;
      do
      {
        if ( !v14->mkid.cb )
          break;
        v15 += v14->mkid.cb;
        v14 = (LPCITEMIDLIST)((char *)v14 + v14->mkid.cb);
      }
      while ( v14 );
      v16 = v15;
      v17 = CoTaskMemAlloc(v15);
      if ( v17 )
      {
        v18 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v18 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v17);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v17, 0, v18);
        memcpy_0(v17, v8, v16);
        if ( *v17 )
        {
          v19 = *v17;
          v20 = v17;
          do
          {
            v21 = v20;
            v20 = (_WORD *)((char *)v20 + v19);
            v19 = *v20;
          }
          while ( *v20 );
          *v21 = 0;
        }
        v7 = ppbc;
      }
      v10 = v17 == 0LL ? 0x8007000E : 0;
      if ( v17 )
      {
        *ppv = 0LL;
        if ( psfRoot )
          v22 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, LPMALLOC *))psfRoot->lpVtbl->QueryInterface)(
                  psfRoot,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &ppMalloc);
        else
          v22 = STORAGE_SHGetDesktopFolderWorker(&ppMalloc);
        v10 = v22;
        if ( v22 >= 0 )
        {
          lpVtbl = ppMalloc->lpVtbl;
          if ( *v17 )
            v24 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *, IBindCtx *, const IID *const, void **))lpVtbl[1].Release)(
                    ppMalloc,
                    v17,
                    v7,
                    riid,
                    ppv);
          else
            v24 = ((__int64 (__fastcall *)(LPMALLOC, const IID *const, void **))lpVtbl->QueryInterface)(
                    ppMalloc,
                    riid,
                    ppv);
          v10 = v24;
          if ( v24 >= 0 && !*ppv )
            v10 = -2147467259;
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        CoTaskMemFree(v17);
      }
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(IShellFolder *, const IID *const, void **))psfRoot->lpVtbl->QueryInterface)(
              psfRoot,
              riid,
              ppv);
    }
    if ( v10 >= 0 && ppidlLast )
    {
      v12 = v8;
      while ( v8->mkid.cb )
      {
        v12 = v8;
        v8 = (LPCITEMIDLIST)((char *)v8 + v8->mkid.cb);
      }
      *ppidlLast = v12;
    }
  }
  return v10;
}
