/*
 * XREFs of PathIsEqualOrSubFolder @ 0x18007A390
 * Callers:
 *     ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x180015BC0 (-_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z.c)
 *     SHGetCorrectOwnerSid @ 0x180079F70 (SHGetCorrectOwnerSid.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x18013D74C (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     PathIsInsideTemporaryFolderLongName @ 0x18013E3B4 (PathIsInsideTemporaryFolderLongName.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180179318 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x18017A69C (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x18017F268 (-_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x18019736C (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x1802A2784 (PathIsEqualOrSubFolderOfKnownFolders.c)
 *     PathIsShortcutToProgram @ 0x1802B4C4C (PathIsShortcutToProgram.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x18030647C (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     PathIsDefaultPictures @ 0x180310C8C (PathIsDefaultPictures.c)
 *     ?OnNOTIFYCOPYHOOK@CBriefcaseViewCB@@AEAAJKPEBU_COPYHOOKINFO@@@Z @ 0x1803DDC44 (-OnNOTIFYCOPYHOOK@CBriefcaseViewCB@@AEAAJKPEBU_COPYHOOKINFO@@@Z.c)
 *     ?DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x180418CCC (-DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?_ShouldExcludeFileFromHardLink@@YAHPEBG@Z @ 0x18045A6E8 (-_ShouldExcludeFileFromHardLink@@YAHPEBG@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804AE430 (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 * Callees:
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 */

_BOOL8 __fastcall PathIsEqualOrSubFolder(const WCHAR *a1, const WCHAR *a2)
{
  return (PathComparePaths(a1, a2) & 0xA) != 0;
}
