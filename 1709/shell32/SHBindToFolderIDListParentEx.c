/*
 * XREFs of SHBindToFolderIDListParentEx @ 0x18002D520
 * Callers:
 *     ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x18000E07C (-TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@.c)
 *     SHGetUIObjectFromFullPIDL @ 0x18002B3E0 (SHGetUIObjectFromFullPIDL.c)
 *     SHBindToFolderIDListParent @ 0x18002B490 (SHBindToFolderIDListParent.c)
 *     FindIDListbyFilterFlags @ 0x18002C2C8 (FindIDListbyFilterFlags.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002D2BC (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHGetUIObjectOf @ 0x18002D3D8 (SHGetUIObjectOf.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?InternalResumeRT@CGetIconTask@@UEAAJXZ @ 0x18007BA40 (-InternalResumeRT@CGetIconTask@@UEAAJXZ.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E58A8 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1800E9DBC (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x1800FB4B0 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     ?_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180101408 (-_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x18018E734 (-_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z.c)
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x1801AD104 (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B630C (-_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x1801C2100 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801C80C0 (-SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CB3B0 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x1801CBE48 (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x1801D0DD4 (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1801D544C (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     SHCreateItemFromRelativeName @ 0x1801FC400 (SHCreateItemFromRelativeName.c)
 *     ?GetIconIndex@CTryHarderItemFolderID@@UEAAJPEAI@Z @ 0x18020DD20 (-GetIconIndex@CTryHarderItemFolderID@@UEAAJPEAI@Z.c)
 *     SHDoDragDropWithPreferredEffect @ 0x18021B520 (SHDoDragDropWithPreferredEffect.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x18022FB7C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802381F4 (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x18023BDE0 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180246A70 (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802476EC (-_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x18024E520 (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x18024EF48 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x18024F874 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802703C0 (-AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x1802706D8 (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 *     ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180270994 (-CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x1802B65A0 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802C2508 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z @ 0x1802E0F44 (-_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z.c)
 *     ?_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z @ 0x1802E1064 (-_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z.c)
 *     ?OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z @ 0x1802EAAF4 (-OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1802F30D0 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     ?_GetAbsoluteName@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z @ 0x1802F6AE0 (-_GetAbsoluteName@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z.c)
 *     ?SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180302D6C (-SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180303C14 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18030EF14 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180327F30 (-DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180333950 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?_AddNameToPropertyStore@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIPropertyStore@@@Z @ 0x1803390B8 (-_AddNameToPropertyStore@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIPrope.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1803393B8 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 *     ?_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z @ 0x18034B0EC (-_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z.c)
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18034C350 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18034DC00 (-RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x180353FE0 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18039CDF8 (-_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803B3CD0 (-SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1803B9C64 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1803B9D98 (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x1803BA6A0 (-_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1803BC944 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8744 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 *     ?_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x1803F8D98 (-_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z.c)
 *     ?Stat@CSFStorage@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1803FAF20 (-Stat@CSFStorage@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804021EC (-ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetAbsoluteName@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z @ 0x18041E2E8 (-_GetAbsoluteName@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z.c)
 *     ?_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180430618 (-_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x180438110 (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z @ 0x180475330 (-_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z.c)
 *     HasAnyFilter @ 0x1804776D0 (HasAnyFilter.c)
 *     SimpleToRealIDListWithContext @ 0x1804840A0 (SimpleToRealIDListWithContext.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x180497EA4 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x18049C804 (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 *     ?InternalResumeRT@CIconTask@@UEAAJXZ @ 0x1804AF7D0 (-InternalResumeRT@CIconTask@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
        v19 = *v17;
        if ( *v17 )
        {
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
