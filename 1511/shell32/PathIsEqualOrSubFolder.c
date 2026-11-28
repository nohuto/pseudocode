/*
 * XREFs of PathIsEqualOrSubFolder @ 0x1800B1440
 * Callers:
 *     SHGetCorrectOwnerSid @ 0x1800071F0 (SHGetCorrectOwnerSid.c)
 *     ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x180013D10 (-_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z.c)
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x180023ECC (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x180149D28 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     PathIsInsideTemporaryFolderLongName @ 0x180152544 (PathIsInsideTemporaryFolderLongName.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x180245F98 (PathIsEqualOrSubFolderOfKnownFolders.c)
 *     PathIsShortcutToProgram @ 0x1802560DC (PathIsShortcutToProgram.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x1802A4820 (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x1802C143C (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 *     PathIsDefaultPictures @ 0x1802C540C (PathIsDefaultPictures.c)
 *     ?OnNOTIFYCOPYHOOK@CBriefcaseViewCB@@AEAAJKPEBU_COPYHOOKINFO@@@Z @ 0x1802F90B8 (-OnNOTIFYCOPYHOOK@CBriefcaseViewCB@@AEAAJKPEBU_COPYHOOKINFO@@@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x1803AF210 (-_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z.c)
 *     ?DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803F515C (-DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?GetSpecialFolderID@@YAHPEBGPEBHI@Z @ 0x1804215B8 (-GetSpecialFolderID@@YAHPEBGPEBHI@Z.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x1804364A0 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x18043C1C4 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_ShouldExcludeFileFromHardLink@@YAHPEBG@Z @ 0x18043F420 (-_ShouldExcludeFileFromHardLink@@YAHPEBG@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x18044A300 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804A6FC0 (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 * Callees:
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 */

_BOOL8 __fastcall PathIsEqualOrSubFolder(const WCHAR *a1, const WCHAR *a2)
{
  return (PathComparePaths(a1, a2) & 0xA) != 0;
}
