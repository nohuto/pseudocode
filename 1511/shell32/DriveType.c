/*
 * XREFs of DriveType @ 0x180152880
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800AF3FC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1801527F0 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x18024A458 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x18026C8D0 (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ?FindExistingDrv@@YAHPEBGPEAGK@Z @ 0x180279198 (-FindExistingDrv@@YAHPEBGPEAGK@Z.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1802813E8 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     RealDriveType @ 0x180284B70 (RealDriveType.c)
 *     CDrives_AddPages @ 0x1802C9AB0 (CDrives_AddPages.c)
 *     ?_HandleDiskFull@CFSTransfer@@AEAAJXZ @ 0x18043C908 (-_HandleDiskFull@CFSTransfer@@AEAAJXZ.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x1804877EC (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z @ 0x1804D8048 (-GetLocationType@@YA-AW4LOCATION_TYPE@@PEAUIShellItem@@@Z.c)
 *     ?_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x1804D99BC (-_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA-AW4DEFAULT_SAVE_TYPE@@XZ.c)
 *     IsNetDrive @ 0x1804EB9C0 (IsNetDrive.c)
 *     PathIsRemovable @ 0x18050B6C4 (PathIsRemovable.c)
 *     ?RequestOplock@COplockProvider@@UEAAJPEBGW4REQUEST_OPLOCK_OPTION@@PEAUIOplockCallback@@@Z @ 0x1805192A0 (-RequestOplock@COplockProvider@@UEAAJPEBGW4REQUEST_OPLOCK_OPTION@@PEAUIOplockCallback@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

int __stdcall DriveType(int iDrive)
{
  const WCHAR *v1; // rax
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  v1 = PathBuildRootW(&pszRoot, iDrive);
  return GetDriveTypeW(v1);
}
