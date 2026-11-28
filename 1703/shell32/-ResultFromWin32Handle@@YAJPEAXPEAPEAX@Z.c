/*
 * XREFs of ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180231E88
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x180232354 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x180235784 (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x180328E4C (-GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z @ 0x180329EE8 (-_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z.c)
 *     ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x18038B0AC (-_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z.c)
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x1803C4D14 (-MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z.c)
 *     ?SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z @ 0x1803D47C0 (-SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z.c)
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z @ 0x18040A2A0 (-RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall ResultFromWin32Handle(void *a1, void **a2)
{
  signed int result; // eax

  *a2 = a1;
  if ( a1 != (void *)-1LL )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
