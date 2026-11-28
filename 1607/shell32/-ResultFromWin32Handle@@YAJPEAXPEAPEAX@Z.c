/*
 * XREFs of ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1802DEED8
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18000AC1C (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x1802E302C (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x1803BC274 (-GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z @ 0x1803BD448 (-_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z.c)
 *     ?SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z @ 0x18040AA6C (-SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z.c)
 *     ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x18041BA54 (-_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z.c)
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x18045581C (-MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z.c)
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z @ 0x180498AA0 (-RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z.c)
 *     DeleteFileWithUsnSourceInfo @ 0x180554B5C (DeleteFileWithUsnSourceInfo.c)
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
