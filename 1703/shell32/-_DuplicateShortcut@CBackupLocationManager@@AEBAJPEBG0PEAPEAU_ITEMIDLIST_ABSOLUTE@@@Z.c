/*
 * XREFs of ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EE648
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803EAF00 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EE190 (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x1803EF410 (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x1803EF744 (-s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z.c)
 */

__int64 __fastcall CBackupLocationManager::_DuplicateShortcut(PCWSTR *this, char *a2, char *a3, LPITEMIDLIST *a4)
{
  int NewFile; // ebx
  const WCHAR *FileNameW; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rcx
  unsigned int v11; // r8d
  bool v12; // sf
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  struct _SHFILEOPSTRUCTW v15; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF

  memset_0(pszPath, 0, 0x20AuLL);
  NewFile = StringCchCopyW((char *)pszPath, 260LL, a2);
  if ( NewFile < 0 )
    return (unsigned int)NewFile;
  memset_0(pszName, 0, 0x20AuLL);
  NewFile = StringCchCopyW((char *)pszName, 260LL, a3);
  if ( NewFile >= 0 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    NewFile = PathCchAppend(pszName, 0x104uLL, FileNameW);
    if ( NewFile >= 0 )
    {
      NewFile = SHParseDisplayName((PCWSTR)a2, 0LL, &ppidl, 0, 0LL);
      if ( NewFile >= 0 )
      {
        NewFile = CBackupLocationManager::s_ShouldCreateNewFile(v10, pszName, v11);
        CoTaskMemFree(ppidl);
      }
    }
  }
  v12 = NewFile < 0;
  if ( NewFile )
    goto LABEL_11;
  memset_0(&v15, 0, sizeof(v15));
  v15.wFunc = 2;
  v15.pFrom = pszPath;
  v15.pTo = pszName;
  v15.fFlags = 1556;
  if ( STORAGE_SHFileOperation(&v15) || v15.fAnyOperationsAborted )
  {
    NewFile = -2147467259;
    v12 = 1;
LABEL_11:
    if ( v12 )
      return (unsigned int)NewFile;
    goto LABEL_12;
  }
  CBackupLocationManager::s_CopyLocalizedName((const unsigned __int16 *)a2, pszName);
LABEL_12:
  NewFile = CBackupLocationManager::_CreateKnownFolderPidl(this, pszName, a4);
  if ( NewFile < 0 )
    return (unsigned int)SHParseDisplayName(pszName, 0LL, a4, 0, 0LL);
  return (unsigned int)NewFile;
}
