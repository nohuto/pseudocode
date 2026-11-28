/*
 * XREFs of ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800940BC
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x180024950 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x180030328 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180043C24 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z @ 0x180055344 (-_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV-$CDSA@URecycleBinEntry@@@@PEAPEAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180096EF8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180098210 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1800B7404 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     SHAlloc @ 0x1800C20C0 (SHAlloc.c)
 *     CloneIDListArray @ 0x1800C4698 (CloneIDListArray.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800DB220 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801BB3D0 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801BB6A4 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x1801C9EE4 (-TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z.c)
 *     ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z @ 0x1801CDB1C (-_DupWideToAnsi@@YAJPEBGPEAPEAD@Z.c)
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z @ 0x1801CE870 (-_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV-$CDPARelease@UIChildId.c)
 *     ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801D076C (-_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801D0984 (-_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     PropVariantToIDList @ 0x1801D5930 (PropVariantToIDList.c)
 *     ??$SHCoDupArray@USORTCOLUMN@@@@YAJPEBUSORTCOLUMN@@_KPEAPEAU0@@Z @ 0x1801DD854 (--$SHCoDupArray@USORTCOLUMN@@@@YAJPEBUSORTCOLUMN@@_KPEAPEAU0@@Z.c)
 *     ??$SHCoDupArray@U_tagpropertykey@@@@YAJPEBU_tagpropertykey@@_KPEAPEAU0@@Z @ 0x1801DD8B8 (--$SHCoDupArray@U_tagpropertykey@@@@YAJPEBU_tagpropertykey@@_KPEAPEAU0@@Z.c)
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x1801E1830 (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x1801FD580 (-SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18022672C (-_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAP.c)
 *     ?_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18023A704 (-_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180240BE0 (-Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x180260D70 (-_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z.c)
 *     ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x180263310 (-ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z.c)
 *     ?SaveChanges_SortColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18026F944 (-SaveChanges_SortColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_VisibleColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18026FB18 (-SaveChanges_VisibleColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802701A0 (-ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18027048C (-ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18029ACD0 (-GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1802BA8B0 (-GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z @ 0x1802BB8C8 (-Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z.c)
 *     ?Initialize@HIDDENRECYCLEBINDATAV2@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z @ 0x1802BC564 (-Initialize@HIDDENRECYCLEBINDATAV2@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z.c)
 *     ?Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z @ 0x1802BCBB4 (-Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z.c)
 *     ?_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ @ 0x1802BD08C (-_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802BEA0C (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 *     ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x18036E0A4 (--$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONF.c)
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x18036F4E0 (-GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180375A2C (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 *     ?Initialize@CFileInUseRestartManager@@QEAAJPEAUIShellItem@@@Z @ 0x18037BFF8 (-Initialize@CFileInUseRestartManager@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x180380A94 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1.c)
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x180382DC0 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x180384450 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z.c)
 *     ?GetCustomStateIdList@CStorageProviderInfo@@UEAAJPEAPEAIPEAI@Z @ 0x180387D00 (-GetCustomStateIdList@CStorageProviderInfo@@UEAAJPEAPEAIPEAI@Z.c)
 *     ?GetTextPropKeys@CItemStoreFilter@@UEAAJPEAPEAU_tagpropertykey@@PEAI@Z @ 0x1803AB8A0 (-GetTextPropKeys@CItemStoreFilter@@UEAAJPEAPEAU_tagpropertykey@@PEAI@Z.c)
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803B5570 (-HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x1803B5BF0 (-ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x1803B6C5C (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x1803C4D14 (-MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x1803D355C (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 *     ?CopyTo@CFilePlaceholderRemoteStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x180411270 (-CopyTo@CFilePlaceholderRemoteStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z.c)
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x180457CE8 (-_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x18045C39C (-_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x18046AFE4 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     ?GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z @ 0x18046B0D8 (-GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z.c)
 *     ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x18046BC90 (-_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSear.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x18047802C (SHInvokeCommandOnBackgroundThread.c)
 *     SHStrDupAsCP @ 0x1804791E0 (SHStrDupAsCP.c)
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180482DE4 (-Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1804AF6C0 (-GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 *     ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1804AF8B8 (-GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKA.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1804AF9B4 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetFoldersForKey@@YAJPEBG0PEAPEAPEAGPEAK@Z @ 0x1804B2174 (-_GetFoldersForKey@@YAJPEBG0PEAPEAPEAGPEAK@Z.c)
 *     ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1804C9550 (-MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTCoAllocPolicy::Alloc(void *a1, char a2, SIZE_T a3, void **a4)
{
  void *v6; // rax
  size_t v7; // rbx
  void *v8; // rsi
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  v6 = CoTaskMemAlloc(a3);
  v7 = 0LL;
  *a4 = v6;
  v8 = v6;
  if ( !v6 )
    return 2147942414LL;
  if ( (a2 & 1) != 0 )
  {
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v8);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    memset_0(*a4, 0, v7);
  }
  return 0LL;
}
