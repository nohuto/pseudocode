/*
 * XREFs of PathComparePaths @ 0x1800421E0
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18000CFB0 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     SHGetCorrectOwnerSid @ 0x180013520 (SHGetCorrectOwnerSid.c)
 *     ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x180018BF0 (-_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z.c)
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800412E0 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180079B60 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ILIsEqualByPath @ 0x18008C738 (ILIsEqualByPath.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800A7B18 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x1800A8A08 (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x1800A8C50 (-IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1800BFCE0 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x1800C06D8 (-ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z.c)
 *     PathIsInsideTemporaryFolderLongName @ 0x1800FD3D8 (PathIsInsideTemporaryFolderLongName.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x1800FD9A8 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?PathComparePathsStripLongPathPrefix@@YAKPEBG0@Z @ 0x180110888 (-PathComparePathsStripLongPathPrefix@@YAKPEBG0@Z.c)
 *     GetFolderType @ 0x18017ABCC (GetFolderType.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x180185B64 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x18018E4C0 (-_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z.c)
 *     ?_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z @ 0x180196E34 (-_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z.c)
 *     PathIsEqualOrSubFolder @ 0x1801EC150 (PathIsEqualOrSubFolder.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x1801EC168 (PathIsEqualOrSubFolderOfKnownFolders.c)
 *     PathIsShortcutToProgram @ 0x180204C54 (PathIsShortcutToProgram.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x1802267E4 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 *     ILIsParentByPath @ 0x1802359D8 (ILIsParentByPath.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180238BE4 (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x180256FAC (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     PathIsDefaultPictures @ 0x180261AC4 (PathIsDefaultPictures.c)
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x180269510 (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x18026980C (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x1802BDBA4 (-_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x18032B04C (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z @ 0x18034A64C (-_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x1803BB0E4 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1803BB5A0 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x1803C54F0 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1803CBB58 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1803CCA8C (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z @ 0x1803CE618 (-_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x1803CE680 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F0F0C (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _IsDecendantOfKnownFolders @ 0x1803F1AA8 (_IsDecendantOfKnownFolders.c)
 *     ?ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z @ 0x1803FC844 (-ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z.c)
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x18040C1E0 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z @ 0x18040C640 (-PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z.c)
 *     ?PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x18040C6F0 (-PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x18041F5CC (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x1804D4B34 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x1804D60BC (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

int __fastcall PathComparePaths(WCHAR *lpString2, LPCWCH lpString1)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  int v5; // eax
  int result; // eax
  const WCHAR *v7; // rcx
  const WCHAR *i; // rdx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (unsigned __int64)lpString2 < 0x10000 )
  {
    if ( SHGetFolderPathW(0LL, (unsigned int)lpString2 | 0x4000, 0LL, 0, pszPath) < 0 )
      return 1;
    lpString2 = pszPath;
  }
  v3 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( lpString2[v4] );
  if ( v4 && lpString2[v4 - 1] == 92 )
    --v4;
  do
    ++v3;
  while ( lpString1[v3] );
  if ( v3 && lpString1[v3 - 1] == 92 )
    --v3;
  if ( v4 > v3 )
    return 1;
  v5 = v3;
  if ( lpString1[v4] == 92 )
  {
    v5 = v4;
  }
  else if ( v3 != v4 )
  {
    return 1;
  }
  result = CompareStringOrdinal(lpString1, v5, lpString2, v4, 1);
  if ( result != 2 )
    return 1;
  if ( v4 < v3 )
  {
    v7 = &lpString1[v4 + 1];
    for ( i = &lpString1[v3]; v7 < i; ++v7 )
    {
      if ( *v7 == 92 )
        break;
    }
    result = 12;
    if ( v7 < i )
      return 8;
  }
  return result;
}
