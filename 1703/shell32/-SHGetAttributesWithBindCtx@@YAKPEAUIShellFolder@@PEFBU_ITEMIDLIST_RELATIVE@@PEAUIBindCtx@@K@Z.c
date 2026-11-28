/*
 * XREFs of ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180058210 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005C680 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ @ 0x180063EF4 (-ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ.c)
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x1800A1374 (-_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5C94 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800E12B0 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800E1678 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180191EC8 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?SHGetAttributes@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x1801BBC90 (-SHGetAttributes@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x1801DE1F0 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1801E1DB4 (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E56C0 (-_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x1801F9D70 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1801FC0F0 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x18023A830 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x180245C28 (-_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z.c)
 *     ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802660A0 (-CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180273D60 (-AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x180274068 (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 *     ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x1802D5030 (-Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1802D65BC (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z @ 0x1802E2E04 (-_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x1802EFCAC (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1802F428C (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18033E390 (-EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18033E450 (-FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x180354E50 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1803B770C (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z @ 0x1803D8828 (-DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x1803DB38C (-_FilterItem@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStat.c)
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803F9EC8 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 *     ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803FAE7C (-_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_UseShortcut@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803FAF64 (-_UseShortcut@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18041DF6C (-OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x18042FED4 (-GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLi.c)
 *     ?_TBStyleForPidl@CISFBand@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z @ 0x1804917D0 (-_TBStyleForPidl@CISFBand@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z.c)
 *     ?_TryCascadingItem@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@I@Z @ 0x18049184C (-_TryCascadingItem@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x180499B90 (-OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z.c)
 *     ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z @ 0x1804AA730 (-v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1804AA950 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800A5EF0 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetAttributesWithBindCtx(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        int a4)
{
  unsigned int v6; // ebx
  int v7; // esi
  void *v9; // [rsp+30h] [rbp-38h] BYREF
  LPCITEMIDLIST v10; // [rsp+38h] [rbp-30h] BYREF
  int v11; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0;
  if ( SHBindToFolderIDListParentEx(a1, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v9, &v10) >= 0 )
  {
    v11 = a4;
    v7 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v9 + 72LL))(
           v9,
           1LL,
           &v10,
           &v11);
    if ( v7 >= 0 )
      v6 = a4 & v11;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v7 >= 0
      && (v6 & 0x20C00000) == 541065216
      && (a4 & 0x800000) != 0
      && (SHGetObjectCompatFlags(a1, 0LL) & 0x200) != 0 )
    {
      return v6 & 0xFF3FFFFF | 0x800000;
    }
  }
  return v6;
}
